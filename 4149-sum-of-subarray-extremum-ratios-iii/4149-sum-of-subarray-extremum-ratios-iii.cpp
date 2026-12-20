class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long result=0,count=0;
        for(int i=0;i<nums.size();i++) {
            if(i>0&&nums[i]==nums[i-1])
                count++;
            else count=1;
            result+=count;
        }
        return result;
    }
};