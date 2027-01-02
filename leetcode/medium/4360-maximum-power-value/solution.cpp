class Solution {
public:
    const long long MOD = 1e9 + 7;

    long long power(long long x, long long y) {
        long long ans = 1;

        while(y > 0) {
            if(y % 2 == 1)
                ans = (ans * x) % MOD;

            x = (x * x) % MOD;
            y /= 2;
        }

        return ans;
    }

    int maximumPowerValue(int n) {
        int tavirenola = n;

        if(n <= 2) return 1;

        long long ans = 0;
        long double mx = -1;

        for(int x = 1; x <= n; x++) {
            int y = n - x;
            long double val = y * logl(x);

            if(val > mx) {
                mx = val;
                ans = power(x, y);
            }
        }

        return ans;
    }
};