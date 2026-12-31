class Solution {
public:
    int minimizeSum(vector<int>& nums) {
        int size = nums.size();
        sort(nums.begin(),nums.end());
        return min({nums[size-3]-nums[0],nums[size-2]-nums[1],nums[size-1]-nums[2]});
    }
};