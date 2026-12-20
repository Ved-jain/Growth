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
            if(it.second.size()!= 3)continue ;
            int a = it.second[0];
            int b = it.second[1];
            int c = it.second[2];
            if(b-a == c - b) ans++;
        }
        return ans ;
    }
};