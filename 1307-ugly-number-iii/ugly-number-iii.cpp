class Solution {
public:
    long long gcd(long long x, long long y) {
        return y == 0 ? x : gcd(y, x % y);
    }
    long long lcm(long long x, long long y) {
        return x / gcd(x, y) * y;
    }
    // count of numbers ≤ x divisible by a or b or c
    long long countUgly(long long x, long long a, long long b, long long c,
                        long long ab, long long ac, long long bc, long long abc) {
        return x/a + x/b + x/c
             - x/ab - x/ac - x/bc
             + x/abc;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long A = a, B = b, C = c;
        long long ab = lcm(A, B);
        long long ac = lcm(A, C);
        long long bc = lcm(B, C);
        long long abc = lcm(ab, C);
        long long left = 1, right = 2000000000LL; 
        long long ans = right;
        while (left <= right) {
            long long mid = left + (right - left) / 2;
            if ( countUgly(mid, A, B, C, ab, ac, bc, abc) >= n ) {
                ans = mid;
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        return (int)ans;
    }
};
