class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> combs;
        vector<int> currCombs;
        int sum = 0;
        helper(0, combs, currCombs, target, sum, candidates);
        return combs;
    }

    void helper(int i, vector<vector<int>>& combs, vector<int>& currCombs, int& target, int& sum, vector<int>& candidates) {
        if (sum == target) {
            combs.push_back(currCombs);
            return;
        }

        if (sum > target) {
            return;
        }

        for (int j = i; j < candidates.size(); j++) {
            sum += candidates[j];
            currCombs.push_back(candidates[j]);

            helper(j+1, combs, currCombs, target, sum, candidates);

            sum -= candidates[j];
            currCombs.pop_back();

            while (j+1 < candidates.size() && candidates[j] == candidates[j+1]) {
                j++;
            }

            
            
        }
    }
};
