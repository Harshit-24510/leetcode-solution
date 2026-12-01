class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long ab = lcm((long)a, (long)b);
        long bc = lcm((long)b, (long)c);
        long ac = lcm((long)a, (long)c);
        long abc = lcm(ab, (long)c);

        long l = 1, r = 2e9;
        while (l < r) {
            long m = l + (r - l) / 2;
            long cnt = m / a + m / b + m / c - m / ab - m / bc - m / ac + m / abc;
            if (cnt < n) l = m + 1;
            else r = m;
        }
        return l;
    }
};