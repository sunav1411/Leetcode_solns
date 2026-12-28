class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<pair<int, int>> positions;
        int n = lights.size(), cnt = 0;

        for(int i=0;i<n;i++){
            if(lights[i] > 0){
                positions.push_back({max(0, i-lights[i]), min(n-1, i+lights[i])});
            }
        }

        positions.push_back({n, n});

        sort(positions.begin(), positions.end());
        int last = -1;
        for(int i=0;i<positions.size();i++){
            if(last<positions[i].first){
                int diff = positions[i].first - last - 1;
                cnt += (diff/3) + (diff%3 ? 1 : 0);
            }
            last = max(last, positions[i].second);
        }
        return cnt;
    }
};