class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int ans=0;
        int n=nums.size();

         vector<int> temp=nums;

        for(int i=0;i<n;i++){
            long long sum=0;
            map<int ,int > mp;
             for(int j=i;j<n;j++){
                 sum += nums[j];
                 mp[nums[j]]++;
                 
                 int len = j - i + 1;
                 
                if(sum % len == 0) {
                    
                    int avg = sum / len;

                    if(mp[avg] == 0) {
                        ans = max(ans, len);
                    }
                }
             }
        }
        return ans; 
    }
};