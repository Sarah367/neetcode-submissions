class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> subsets;
        vector<int> currSet;
        int i = 0;

        helper(0, subsets, currSet, nums);

        return subsets;
    }

    void helper(int i, vector<vector<int>>& subsets, vector<int>& currSet, vector<int>& nums) {
        if (i == nums.size()) {
            subsets.push_back(currSet);
            return;
        }

        // include nums[i]
        currSet.push_back(nums[i]);
        helper(i+1, subsets, currSet, nums);

        currSet.pop_back();

        // don't include nums[i]
        helper(i+1, subsets, currSet, nums);
    }
};
