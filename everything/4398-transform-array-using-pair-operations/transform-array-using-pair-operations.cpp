class Solution {
public:
    bool canTransform(vector<int>& source, vector<int>& target) {
        int n=source.size();
        long long ss=0,st=0;

        for(int i=0;i<n;i++){
            if(source[i]!=target[i]){
                ss+=source[i];
                st+=target[i];
            }
        }

        return ss==st;
    }
};