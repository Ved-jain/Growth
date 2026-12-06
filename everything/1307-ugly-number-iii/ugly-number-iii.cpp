
class Solution {
public:
    long long lcm(long long x, long long y) {
        return (x / gcd(x, y)) * y;
    }

    long long func(long long num, long long a, long long b, long long c) {
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);
        long long abc = lcm(ab, c);

        return num/a + num/b + num/c
             - num/ab - num/bc - num/ac
             + num/abc;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long lo = 1;
        long long hi = 1LL * n * min({a, b, c});

        while(lo < hi) {
            long long mid = lo + (hi-lo)/2;

            if(func(mid, a, b, c) >= n) {
                hi = mid;
            }
            else {
                lo = mid + 1;
            }
        }

        return lo;
    }
};
