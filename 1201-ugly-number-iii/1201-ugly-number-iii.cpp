class Solution {
public:
    long long lcmCap(long long a, long long b, long long cap) {
        if (a > cap || b > cap) return cap + 1;

        long long g = gcd(a, b);
        a /= g;

        if (a > cap / b) return cap + 1;

        return a * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long cap = 2000000000LL;

        long long ab = lcmCap(a, b, cap);
        long long ac = lcmCap(a, c, cap);
        long long bc = lcmCap(b, c, cap);

        long long abc = lcmCap(ab, c, cap);

        long long low = 1, high = cap;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            long long count = mid / a + mid / b + mid / c
                            - mid / ab - mid / ac - mid / bc
                            + mid / abc;

            if (count >= n)
                high = mid;
            else
                low = mid + 1;
        }

        return (int)low;
    }
};