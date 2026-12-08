class Solution {
public:
    vector<vector<int>> findDisappearedNumbers(vector<int>& nums, int lower, int upper) {
        sort(nums.begin() , nums.end());
        int n = nums.size();
        
        vector<vector<int>>ans ; 
        int curr = lower ; 

        for(int i = 0  ;  i < n ; i++){
           
            if(nums[i]< curr ){
                continue;

            }
            if(nums[i] > upper) break;
            if(nums[i] >  curr){

                ans.push_back({curr , nums[i]-1 });

            }   
            curr = nums[i]+ 1;
            

        }
        if(curr <= upper){
            ans.push_back({ curr , upper});
        }
        return ans ;
    }
};