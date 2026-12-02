class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int l=0;
        int sum=0;
        int ans=INT_MAX;


        for(int right=0;right<nums.size();right++){
            sum=sum+nums[right];

            while(sum>=target){
                ans=min(right-l+1,ans);
                sum=sum-nums[l];
                l++;
            }
        }
        return ans==INT_MAX ? 0 : ans;
    }
};