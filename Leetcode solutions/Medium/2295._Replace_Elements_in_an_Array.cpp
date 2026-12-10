class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> index;
        for(int i=0;i<nums.size();i++)
            index[nums[i]]=i;
        for(auto &o:operations) {
            nums[index[o[0]]]=o[1];
            index[o[1]]=index[o[0]];
        }
        return nums;
    }
};