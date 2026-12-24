class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> subsets;
        vector<int> currSet;

        int i = 0;
        helper(i, subsets, currSet, nums);

        return subsets;
    }

    void helper(int i, vector<vector<int>>& subsets, vector<int>& currSet, vector<int>& nums) {
        if (i == nums.size()) {
            subsets.push_back(currSet);
            return;
        }

        currSet.push_back(nums[i]);
        helper(i+1, subsets, currSet, nums);

        currSet.pop_back();

        while (i+1 < nums.size() && nums[i] == nums[i+1]) {
            i+=1;
        }
        helper(i+1, subsets, currSet, nums);
    }
};
