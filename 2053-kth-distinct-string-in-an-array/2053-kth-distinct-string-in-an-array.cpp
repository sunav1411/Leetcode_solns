class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> m; // string , PresenceFrequency
        for (string s : arr) {
            if(m.find(s) == m.end()){
                m[s] =0 ;
            }
                m[s]++;
        }

        for(int i = 0 ; i < arr.size() ; i++){
            if(m[arr[i]] < 2) k--;

            if(!k) return arr[i];
        }

        return "";
    }
};