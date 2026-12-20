template<typename T>
class SegmentTree {
    public:
     SegmentTree(int size) {
        this->size=size;
        // For n=9 segment tree should be able to cover 16 elements, i.e power of 2.
        int height=ceil(log2(size));
        segment_tree.resize((1<<(height+1))-1,{UND,UND});
    }
    SegmentTree(vector<int> &nums) {
        if(nums.empty())
            return;
        size=nums.size();
        // For n=9 segment tree should be able to cover 16 elements, i.e power of 2.
        int height=ceil(log2(size));
        segment_tree.resize((1<<(height+1))-1);
        build(nums,0,0,size-1);
    }
    void setVal(int idx,T val) {
        setVal(0,0,size-1,idx,val);
    }
    void update(int i,int j,T val) {
        update(0,0,size-1,i,j,val);
    }
    T query(int i, int j) {
        return query(0,0,size-1,i,j);
    }
    private:
    int size;
    T UND=1;
    vector<pair<T,T>> segment_tree;
    /**
     * Set a single leaf value and recompute ancestor sums.
     */
    void setVal(int index,int l,int r,int &idx,T &val) {
        if(l==r) {
            segment_tree[index]={val,UND};
            return;
        }
        pushLazy(index,l,r);
        int mid=(l+r)/2;
        if(idx<=mid)
            setVal(index*2+1,l,mid,idx,val);
        else
            setVal(index*2+2,mid+1,r,idx,val);
        segment_tree[index]={segment_tree[index * 2 + 1].first + segment_tree[index * 2 + 2].first,UND};
    }
    /**
    * Push the lazy values to child nodes.
    */
    void pushLazy(int index,int l,int r) {
        int mid=(l+r)/2;
        segment_tree[index*2+1].first*=segment_tree[index].second;
        segment_tree[index*2+1].second*=segment_tree[index].second;
        segment_tree[index*2+2].first*=segment_tree[index].second;
        segment_tree[index*2+2].second*=segment_tree[index].second;
        segment_tree[index].second=UND;
    }
    /**
    * Build the tree in bottom up fashion.
    */
    void build(vector<int>& nums,int index,int l,int r) {
        if(l==r) {
            segment_tree[index]={nums[l],UND};
            return;
        }
        build(nums,index*2+1,l,(l+r)/2);
        build(nums,index*2+2,(l+r)/2+1,r);
        segment_tree[index]={segment_tree[index*2+1].first+segment_tree[index*2+2].first,UND};
    }
    /**
    * Update the tree in bottom up fashion
    */
    void update(int index,int l,int r,int &i,int &j,T &val) {
        // Entire range to update is covered (Update lazy values as well).
        if(r<=j&&l>=i) {
            segment_tree[index]={segment_tree[index].first*val,segment_tree[index].second*val};
            return;
        }
        // Segment tree node out of range
        if(r<i||l>j)
            return;
        // Partial range cover (Always push lazy values down when traversing down)
        pushLazy(index,l,r);
        update(index*2+1,l,(l+r)/2,i,j,val);
        update(index*2+2,(l+r)/2+1,r,i,j,val);
        // Since the lazy values are pushed, current node will have no lazy addends.
        segment_tree[index]={segment_tree[index*2+1].first+segment_tree[index*2+2].first,UND};
    }
    T query(int index,int l,int r,int &i,int &j){
        // Out of range
        if(l>j||r<i)
            return 0;
        // The range to query covers the entire segment tree's node's range.
        if(i<=l&&j>=r)
            return segment_tree[index].first;
        // Partial range cover (Always push lazy values down when traversing down)
        pushLazy(index,l,r);
        return query(index*2+1,l,(l+r)/2,i,j)+query(index*2+2,(l+r)/2+1,r,i,j);
    }
};
class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        stack<int> sMini,sMaxi;
        SegmentTree<double> st(nums.size());
        double result=0;
        for(int i=0;i<nums.size();i++) {
            int upperMini=i-1,upperMaxi=i-1;
            while(!sMini.empty()&&nums[sMini.top()]>=nums[i]) {
                int idx=sMini.top();
                sMini.pop();
                int leftBound=sMini.empty()?0:sMini.top()+1;
                int rightBound=min(idx,upperMini);
                st.update(leftBound,rightBound,1.0*nums[idx]/nums[i]);
                upperMini=leftBound-1;
            }
            while(!sMaxi.empty()&&nums[sMaxi.top()]<=nums[i]) {
                int idx=sMaxi.top();
                sMaxi.pop();
                int leftBound=sMaxi.empty()?0:sMaxi.top()+1;
                int rightBound=min(upperMaxi,idx);
                st.update(leftBound,rightBound,1.0*nums[i]/nums[idx]);
                upperMaxi=leftBound-1;
            }
            sMini.push(i);
            sMaxi.push(i);
            result+=st.query(0,i);
        }
        return result;
    }
};