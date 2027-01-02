class Solution {
public:
    const long long MOD = 1e9 + 7;

    long long power(long long x, long long y) {
        long long ans = 1;

        while(y > 0) {
            if(y % 2 == 1) {
                ans = (ans * x) % MOD;
            }

            x = (x * x) % MOD;
            y = y / 2;
        }

        return ans;
    }

    int maximumPowerValue(int n) {
        long long val = 0;

        for(int i = 0; i <= n; i++) {
            int x = i;
            int y = n - i;

            long long ans = power(x, y);
            val = max(val, ans);
        }

        return val%MOD;
    }
};