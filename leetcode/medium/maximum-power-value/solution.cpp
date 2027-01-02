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

        int x = n - 1;
        int y = 1;

        return power(x, y);
    }
};