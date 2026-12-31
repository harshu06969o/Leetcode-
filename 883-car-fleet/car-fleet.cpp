class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = speed.size();
        vector<pair<int, int>> pr(n);
        for(int i = 0;i<n;i++){
            pr[i].first = position[i];
            pr[i].second = speed[i];
        }
        sort(pr.rbegin(), pr.rend());
        int fleet = 0;
        float m = -1;
        for(auto x : pr){
            float t = (target - x.first)/(float)x.second;
            if(t > m) fleet++;
            m = max(t, m);
        }
        return fleet;
    }
};