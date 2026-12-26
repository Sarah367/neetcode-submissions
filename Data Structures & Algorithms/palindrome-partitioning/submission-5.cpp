class Solution {
public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        vector<string> currRes;

        helper(0, res, currRes, s);

        return res;
    }

    void helper(int i, vector<vector<string>>& res, vector<string>& currRes, string& s) {
        if (i == s.size()) {
            res.push_back(currRes);
            return;
        }

        string ans = "";

        for (int j = i; j < s.size(); j++) {
            ans.push_back(s[j]);
            string compare = ans;
            reverse(compare.begin(), compare.end());
            if (compare == ans) {
                currRes.push_back(ans);
                helper(j+1, res, currRes, s);
                currRes.pop_back();
            }
        }

    }
};
