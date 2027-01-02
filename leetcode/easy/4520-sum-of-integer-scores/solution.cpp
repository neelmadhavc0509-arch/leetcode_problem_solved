class Solution {
public:
    int scoresSum(vector<int>& nums) {
        int ans = 0;

        for(int i = 0; i < nums.size(); i++) {
            int arr[10] = {0};
            int score = 0;
            int num = nums[i];

            while(num > 0) {
                arr[num % 10]++;
                num /= 10;
            }

            for(int j = 0; j < 10; j++) {
                if(arr[j] >= 2) {
                    score += j * arr[j];
                }
            }

            ans += score;
        }

        return ans;
    }
};