class Solution {
public:
    int extract(int num , int &digit ){
        int ans = 0 ; 
        while(num>0){
            if(num%10==digit)ans++;
            num/=10;
        }
        return ans ;
    }
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int ans = 0 ;
        for(int z : nums){
            ans += extract(z , digit);
        }
        return ans ;
    }
};