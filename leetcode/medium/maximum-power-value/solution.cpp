class Solution {
public:
    int maximumPowerValue(int n) {
       const int MOD = 1e9 + 7;
        long long val=INT_MIN;
        for(int i=0;i<=n;i++){
            int x=i;
            int y=n-i;
            long long ans = pow(x,y)%MOD;
            val =max(val,ans);
        }

        return val%MOD;
    }
};