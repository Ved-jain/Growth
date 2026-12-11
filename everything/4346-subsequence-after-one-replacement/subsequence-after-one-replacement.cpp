class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();

        int mini = 0;
        int maxi = 0;

        for (char ch : t) {
            int a = mini;
            int b = maxi;

            if (b < n && s[b] == ch)
                b++;

            if (a < n)
                b = max(b, a + 1);

            if (a < n && s[a] == ch)
                a++;

            mini = a;
            maxi = b;
        }

        return maxi == n;
    }
};