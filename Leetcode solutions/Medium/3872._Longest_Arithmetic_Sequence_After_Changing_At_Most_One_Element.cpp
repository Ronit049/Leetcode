class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        vector<unordered_map<int,int>> memoL(nums.size()),memoR(nums.size());
        int result=0;
        for(int i=1;i<nums.size();i++) {
            auto itL=memoL[i-1].find(nums[i]-nums[i-1]);
            result=max(memoL[i][nums[i]-nums[i-1]]+=(itL==memoL[i-1].end()?1:itL->second)+1,result);
        }
        for(int i=(int)nums.size()-2;i>=0;i--) {
            auto itR=memoR[i+1].find(nums[i+1]-nums[i]);
            result=max(result,memoR[i][nums[i+1]-nums[i]]+=(itR==memoR[i+1].end()?1:itR->second)+1);
        }
        for(int i=1;i+1<nums.size();i++) {
            int diff=nums[i+1]-nums[i-1];
            if(diff%2==0) {
                auto itL=memoL[i-1].find(diff/2);
                auto itR=memoR[i+1].find(diff/2);
                result=max(result,(itL==memoL[i-1].end()?1:itL->second)+1+((itR==memoR[i+1].end()?1:itR->second)));
            }
            auto itL=memoL[i].find(nums[i]-nums[i-1]);
            auto itR=memoR[i].find(nums[i+1]-nums[i]);
            result=max(result,1+(itR==memoR[i].end()?1:itR->second));
            result=max(result,1+(itL==memoL[i].end()?1:itL->second));
        }
        return result;
    }
};