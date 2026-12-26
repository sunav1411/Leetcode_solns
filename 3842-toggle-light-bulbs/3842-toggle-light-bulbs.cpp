class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,bool> mp;
        for(int i : bulbs) mp[i] = !mp[i];
        vector<int> v;
        for(auto i : mp) if(i.second) v.push_back(i.first);
        return v;
    }
};