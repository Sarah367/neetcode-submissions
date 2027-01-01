class Solution {
public:
    int rob(vector<int>& nums) {
        if (nums.size() == 1) {
            return nums[0];
        }
        // [1, 1, 3, 3]

        int dp[] = {nums[0], max(nums[0], nums[1])};
        int i = 2;
        while (i < nums.size()) {
            int tmp = dp[1];
            dp[1] = max(dp[0] + nums[i], dp[1]);

            dp[0] = tmp;
            i++;
        }

        return dp[1];
    }
};
