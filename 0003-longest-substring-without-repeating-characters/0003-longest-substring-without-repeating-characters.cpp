class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l=0;
        int ans=0;
        int freq[256]={0};

        for(int r=0;r<s.size();r++){
            freq[s[r]]++;

            while(freq[s[r]]>1){       //duplicate exists
                  freq[s[l]]--;
                  l++;

            }      
            ans=max(r-l+1,ans);
        }
     return ans;
   
    }
};