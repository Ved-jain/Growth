class Solution {
public:
    bool isPalindromic(string s) {
        int i = 0, j = s.size()-1;

        while(i < j) {
            for(int b = 7; b >= 0; b--) {
                int x = (s[i] >> b) & 1;
                int y = (s[j] >> (7-b)) & 1;

                if(x != y) return false;
            }

            i++;
            j--;
        }

       
        if(i == j) {
            for(int b = 7; b >= 4; b--) {
                int x = (s[i] >> b) & 1;
                int y = (s[i] >> (7-b)) & 1;

                if(x != y) return false;
            }
        }

        return true;
    }
};