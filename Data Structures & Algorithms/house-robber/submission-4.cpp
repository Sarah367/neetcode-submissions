class Solution {
public:
    int rob(vector<int>& nums) {
        if (nums.size() == 1) return nums[0];

        vector<int> dp(nums.size());

        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);

        for (int i = 2; i < nums.size(); i++) {
            int robCurrent = dp[i-2] + nums[i]; // gain money, but exclude the neighbor
            int skipCurrent = dp[i-1]; // keep previous best answer
            dp[i] = max(robCurrent, skipCurrent);
        }

        return dp.back();
    }
};
