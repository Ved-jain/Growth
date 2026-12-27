class Solution {
public:

       int cp(int n){
           if(n<2) return false;
           for(int i=2;i*i<=(n);i++){
               if(n%i==0) return false;
           }
           return true;
           
       }
    int minOperations(vector<int>& nums) {

        int c=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(i%2==0){
                if(cp(nums[i])) continue;
                int numb=nums[i];
                while(!cp(numb)){
                    numb++;
                    c++;
                }
            }
           else if(i%2!=0){
                if(cp(nums[i])==false) continue;
               int numbb=nums[i];
                while(cp(numbb)){
                    numbb++;
                    c++;
                }
            }
        }
        return c;
    }
};