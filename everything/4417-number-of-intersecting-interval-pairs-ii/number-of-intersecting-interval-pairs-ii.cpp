class Solution {
public:
    long long countIntersectingIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin() , intervals.end() , [](vector<int>&a , vector<int>&b){
            return a[1]<b[1];
        });
        vector<int>ends;
        long long ans = 0 ;

        for(auto &x : intervals ){
            int start = x[0];

            auto it = lower_bound(ends.begin() , ends.end() , start) - ends.begin();
            ans+= ends.size() - it ; 
            ends.push_back(x[1]);
        }
        return ans ;
    }
};