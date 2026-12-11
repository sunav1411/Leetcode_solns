class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int len=s.size();
        int a=0;
        int b=0;
        for(char c:t){
            int x=a;int y=b;

            if(x<len && s[x]==c){
                a=x+1;
            }
            int cur=y;

            if(y<len && s[y]==c){
                cur=max(cur,y+1);
            }
            if(x<len){
                cur=max(cur,x+1);
            }

            b=cur;

            if(b==len)
                return true;
            
        }
        return b==len;
    }
};