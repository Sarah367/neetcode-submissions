class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> combs;
        vector<int> currCombs;
        int sum = 0;
        helper(0, combs, currCombs, nums, sum, target);

        return combs;
    }

    void helper(int i, vector<vector<int>>& combs, vector<int>& currCombs, vector<int>& nums, int& sum, int& target) {
        if (sum == target) {
            combs.push_back(currCombs);
            return;
        }
        if (sum > target) {
            return;
        }

        for (int j = i; j < nums.size(); j++) {
            sum += nums[j];
            currCombs.push_back(nums[j]);
            helper(j, combs, currCombs, nums, sum, target);

            sum -= nums[j];
            currCombs.pop_back();
            //helper(j+1, combs, currCombs, nums, sum, target);
        }

    }
};
