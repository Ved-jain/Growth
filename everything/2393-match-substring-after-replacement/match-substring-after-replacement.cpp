
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

        // Step 1: Create mapping matrix
        bool mp[128][128] = {};

        // Step 2: Store allowed replacements
        for(auto &it : mappings) {
            mp[it[0]][it[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        // Step 3: Check every possible window
        for(int i = 0; i <= n-m; i++) {

            bool flag = true;

            // Step 4: Compare characters
            for(int j = 0; j < m; j++) {

                if(s[i+j] == sub[j]) continue;

                // Step 5: Check allowed replacement
                if(!mp[sub[j]][s[i+j]]) {
                    flag = false;
                    break;
                }
            }

            if(flag) return true;
        }

        return false;
    }
};
