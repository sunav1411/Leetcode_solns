class Solution {
public:
    void dfs(vector<vector<int>>& land, vector<vector<int>>& vis,int r,int c,vector<int>& right){
        int n = land.size();
        int m = land[0].size();
        if(c==m-1 || land[r][c+1]!=1){
            right[0] = r;
            right[1] = c;
        }
        vis[r][c] = 1;
        if(c<m-1 && land[r][c+1]==1 && vis[r][c+1]==-1) dfs(land,vis,r,c+1,right);
        if(r<n-1 && land[r+1][c]==1 && vis[r+1][c]==-1) dfs(land,vis,r+1,c,right);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>>ans;
        vector<vector<int>>vis(n,vector<int>(m,-1));
        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(land[i][j]==1 && vis[i][j]==-1){
                    int r1 = i;
                    int c1 = j;
                    vector<int> right = {-1,-1};
                    vis[i][j] = 1;
                    dfs(land,vis,i,j,right);
                    int r2 = right[0];
                    int c2 = right[1];
                    if(r2!=-1) ans.push_back({r1,c1,r2,c2});
                }
            }
        }
        return ans;
    }
};