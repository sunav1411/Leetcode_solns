class Solution {
public:
    //TC = O(n)    &&      SC = O(1)
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        int prevSubLen = 0;
        int i = 0;

        int ans = 1;

        while(i < n) {
            int j = i;

            while(j+1 < n && nums[j] <= nums[j+1]) {
                j++;
            }

            int len = j-i+1;

            //case 1 :- Increase by +1
            ans = max(ans, min(len+1, n));

            //Case 2 :- Explore merging
            if(i-2 >= 0) {
                bool changeLeft = (nums[i-2] <= nums[i]);

                bool changeCurr = (i+1 < n) && (nums[i-1] <= nums[i+1]);

                if(changeLeft || changeCurr) {
                    ans = max(ans, len+prevSubLen);
                }
            }

            prevSubLen = len;
            i = j+1;
        }

        return ans;
    }
};