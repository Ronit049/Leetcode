class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        stack<int> s;
        long result=0;
        for(int i=0;i<nums.size();i++) {
            while(!s.empty()&&nums[i]<=nums[s.top()]) {
                int idx=s.top();
                s.pop();
                long countLeft=s.empty()?idx+1:idx-s.top();
                int countRight=i-idx;
                result-=nums[idx]*countLeft*countRight;
            }
            s.push(i);
        }
        while(!s.empty()) {
            int idx=s.top();
            s.pop();
            long countLeft=s.empty()?idx+1:idx-s.top();
            int countRight=nums.size()-idx;
            result-=nums[idx]*countLeft*countRight;
        }
        for(int i=0;i<nums.size();i++) {
            int countLeft=1;
            while(!s.empty()&&nums[i]>=nums[s.top()]) {
                int idx=s.top();
                s.pop();
                long countLeft=s.empty()?idx+1:idx-s.top();
                int countRight=i-idx;
                result+=nums[idx]*countLeft*countRight;
            }
            s.push(i);
        }
        while(!s.empty()) {
            int idx=s.top();
            s.pop();
            long countLeft=s.empty()?idx+1:idx-s.top();
            int countRight=nums.size()-idx;
            result+=nums[idx]*countLeft*countRight;
        }
        return result;
    }
};