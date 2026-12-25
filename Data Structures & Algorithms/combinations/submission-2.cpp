class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> combs;
        vector<int> currComb;

        helper(1, combs, currComb, n, k);
        return combs;
    }

    void helper(int i, vector<vector<int>>& combs, vector<int>& currComb, int& n, int& k) {
        if (currComb.size() == k) {
            combs.push_back(currComb);
            return;
        }

        for (int j = i; j < n+1; j++) {
            currComb.push_back(j);
            helper(j+1, combs, currComb, n, k);
            currComb.pop_back();
        }
    }
};