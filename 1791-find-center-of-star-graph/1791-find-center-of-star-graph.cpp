class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int first = edges[0][0];   
        int second = edges[0][1];
        bool equal = false;
        if(first == edges[1][0] || first == edges[1][1]) equal = true;
        if(equal) return first;
        else return second;
    }
};