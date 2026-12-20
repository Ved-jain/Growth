class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int, vector<int>>mp ; 
        int n = nums.size();
        for(int i = 0 ; i< n ; i++){
            mp[nums[i]].push_back(i);

        }
        int ans  = 0 ;
        for(auto it : mp){
            if(it.second.size()<3)continue ;
            int prev = -1 ;
            int m = it.second.size();
            int diff  = it.second[1] - it.second[0];
            bool flag = true;
            for(int i = 2 ; i<m ; i++){

                if(it.second[i] - it.second[i-1]!= diff)
                {
                    flag = false;
                    break;
                }

                
            }
            if(flag)ans++;
        }
        return ans ;
    }
};