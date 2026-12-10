class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // i gotta store the changed element witht he index also because if i stumble upon the same trhing agaign i want to remember the old  number again 
        //  
        int n = nums.size();
        int m = operations.size();

        // or we can just combine the digits before hand itself 
        unordered_map<int , int> mp ; 
        for(int i = 0 ; i<n ; i++){
            mp[nums[i]] = i ; 

        }

        for(int i = 0 ; i<m ; i++){
            int old = operations[i][0];
            int ne = operations[i][1];

            mp[ne] =  mp[old];
            nums[mp[old]] = ne ; 
            
        }
        return nums;
        
    }
};