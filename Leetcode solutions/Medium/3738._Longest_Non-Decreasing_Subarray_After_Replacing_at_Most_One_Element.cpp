class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        vector<int> left={1},right(nums.size(),1);
        int result=1;
        for(int i=1;i<nums.size();i++)
            left.push_back(nums[i-1]<=nums[i]?left.back()+1:1),result=max(result,left.back());
        for(int i=nums.size()-2;i>=0;i--)
            right[i]=nums[i+1]>=nums[i]?right[i+1]+1:1,result=max(result,right[i]);
        if(result<nums.size())
            result++;
        for(int i=2;i<nums.size();i++)
            if(nums[i-2]<=nums[i])
                result=max(result,left[i-2]+right[i]+1);
        return result;            
    }
};