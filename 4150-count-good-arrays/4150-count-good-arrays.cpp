static int MOD=1e9+7;
class Solution {
public:
    vector<vector<int>> memo;
    int dp(vector<int>& nums,int start,int prev) {
        if(start==nums.size())
            return 1;
        if(memo[start][prev]!=-1)
            return memo[start][prev];
        long result=0;
        for(int i=max(prev-1,1);i<=min(nums[start],prev+1);i++)
            result=(result+dp(nums,start+1,i))%MOD;
        return memo[start][prev]=result;
    }
    int countGoodArrays(vector<int>& nums) {
        memo.resize(nums.size(),vector<int>(*max_element(nums.begin(),nums.end())+1,-1));
        long result=0;
        for(int i=1;i<=nums[0];i++)
            result=(result+dp(nums,1,i))%MOD;
        return result;
    }
};