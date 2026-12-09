class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        unordered_map<char , unordered_set<char>> mp;

        for(auto it : mappings){
            mp[it[0]].insert(it[1]);
        }
        for(int i =  0 ; i <= n - m ; i++){
            bool flag = true ; 
            for(int j = 0 ; j<m ; j++ ){

                if(s[i+j]==sub[j])continue;
                if(mp[sub[j]].find(s[i+j])== mp[sub[j]].end()){
                    flag = false;
                    break;
                }
            }
            if(flag)return true ;
        }

        return false;
    }
};