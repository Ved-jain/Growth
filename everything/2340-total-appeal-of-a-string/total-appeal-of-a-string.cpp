class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26,-1);

        long long dp=0,ans=0;

        for(int i=0;i<s.size();i++){
            int x=s[i]-'a';

            dp += i-last[x];
            ans += dp;

            last[x]=i;
        }

        return ans;
    }
};