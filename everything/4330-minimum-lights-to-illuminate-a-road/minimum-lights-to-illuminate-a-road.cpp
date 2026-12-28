class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<pair<int,int>> visi;
        int n = lights.size();
        
        for(int i = 0; i < n; i++){
            if(lights[i] == 0) continue;
            int leftmost = max(0, i - lights[i]);
            int rightmost = min(n - 1, i + lights[i]);
            visi.push_back({leftmost, rightmost});
        }
        
        if(visi.empty()){
            return (n + 2) / 3;
        }
        sort(visi.begin(), visi.end());
        // Merge intervals
        vector<pair<int,int>> range;
        for(auto it : visi){
            int l = it.first;
            int r = it.second;
            if(range.empty() || l > range.back().second + 1){
                range.push_back({l, r});
            } else {
                range.back().second = max(range.back().second, r);
            }
        }
        
        int ans = 0;
        
        // prefix gap: positions 0 .. range[0].first - 1
        ans += (range[0].first + 2) / 3;
        
        // gaps between merged intervals
        for(int i = 1; i < range.size(); i++){
            int len = range[i].first - range[i-1].second - 1;
            ans += (len + 2) / 3;
        }
        
        // suffix gap: positions range.back().second+1 .. n-1
        int len = (n - 1) - range.back().second;
        ans += (len + 2) / 3;
        
        return ans;
    }
};