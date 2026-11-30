template <typename T>
class FenwickTree {
    vector<T> fenwickTree;
    T query(int r) {
        T result=0;
        for(int i=r+1;i>0;i&=i-1)
            result+=fenwickTree[i];
        return result;
    }
    public:
    FenwickTree(int n) {
        fenwickTree.resize(n+1,0);
    }
    FenwickTree(vector<int> &nums) {
        fenwickTree.resize(nums.size()+1,0);
        for(int i=0;i<nums.size();i++)
            add(i,nums[i]);
    }
    void add(int idx,T delta) {
        for(int i=idx+1;i<fenwickTree.size();i+=i&-i)
            fenwickTree[i]+=delta;
    }
    T query(int i, int j) {
        return query(j)-query(i-1);
    }
};
class Solution {
public:
    vector<long long> rangeWeightedSum(vector<int>& nums, vector<vector<int>>& queries) {
        FenwickTree<long> ft1(nums),ft2(nums.size());
        for(int i=0;i<nums.size();i++)
            ft2.add(i,1L*(i+1)*nums[i]);
        vector<long long> result;
        for(auto &q:queries) {
            if(q[0]==1) {
                ft2.add(q[1],1L*q[2]*(q[1]+1)-1L*nums[q[1]]*(q[1]+1));
                ft1.add(q[1],q[2]-nums[q[1]]);
                nums[q[1]]=q[2];
            } else
                result.push_back(ft2.query(q[1],q[2])-1L*q[1]*ft1.query(q[1],q[2]));
        }
        return result;
    }
};