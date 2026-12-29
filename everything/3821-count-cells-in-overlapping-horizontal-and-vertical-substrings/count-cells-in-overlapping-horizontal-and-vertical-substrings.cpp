
class Solution {
public:
    vector<int> getCovered(string s, string pattern){
        int n = s.size();
        int L = pattern.size();

        vector<int> diff(n+1,0);
        vector<int> covered(n,0);

        if(L > n) return covered;

        long long p = 31;
        long long mod1 = 1e9+7;
        long long mod2 = 1e9+9;

        long long h1 = 0, h2 = 0;
        long long w1 = 0, w2 = 0;

        long long power1 = 1, power2 = 1;

        for(int i=0;i<L;i++){
            h1 = (h1*p + (pattern[i]-'a'+1)) % mod1;
            h2 = (h2*p + (pattern[i]-'a'+1)) % mod2;

            w1 = (w1*p + (s[i]-'a'+1)) % mod1;
            w2 = (w2*p + (s[i]-'a'+1)) % mod2;
        }

        for(int i=0;i<L-1;i++){
            power1 = (power1*p) % mod1;
            power2 = (power2*p) % mod2;
        }

        if(h1 == w1 && h2 == w2){
            diff[0]++;
            diff[L]--;
        }

        for(int i=L;i<n;i++){

            w1 = (w1 - (s[i-L]-'a'+1)*power1 % mod1 + mod1) % mod1;
            w2 = (w2 - (s[i-L]-'a'+1)*power2 % mod2 + mod2) % mod2;

            w1 = (w1*p + (s[i]-'a'+1)) % mod1;
            w2 = (w2*p + (s[i]-'a'+1)) % mod2;

            if(h1 == w1 && h2 == w2){
                int start = i-L+1;

                diff[start]++;
                diff[start+L]--;
            }
        }

        int sum = 0;

        for(int i=0;i<n;i++){
            sum += diff[i];
            covered[i] = (sum > 0);
        }

        return covered;
    }

    int countCells(vector<vector<char>>& grid, string pattern) {
        int m = grid.size();
        int n = grid[0].size();
        int L = pattern.size();

        string hor = "", ver = "";

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                hor += grid[i][j];
            }
        }

        for(int j=0;j<n;j++){
            for(int i=0;i<m;i++){
                ver += grid[i][j];
            }
        }

        vector<int> h = getCovered(hor,pattern);
        vector<int> v = getCovered(ver,pattern);

        int ans = 0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){

                int hi = i*n+j;
                int vi = j*m+i;

                if(h[hi] && v[vi]){
                    ans++;
                }
            }
        }

        return ans;
    }
};
