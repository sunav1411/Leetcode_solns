class Solution {
public:
    string replaceDigits(string s) 
    {
        int n = s.length();
        string ans = "";
        for(int i=0;i<n;i++)
        {
            if(i%2==0)
            {
                ans+=s[i];
            }
            else
            {
                char ch = s[i-1];
                ch+=(s[i]-'0');
                ans+=ch;
            }
        }
        return ans;
    }
};