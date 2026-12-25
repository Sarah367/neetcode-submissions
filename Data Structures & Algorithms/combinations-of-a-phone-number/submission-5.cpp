class Solution {
public:
    vector<string> letterCombinations(string digits) {
        vector<string> combs;
        string currCombs = "";
        if (digits.empty()) return {};
        vector<string> telephone = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        vector<string> letters;
        for (char c : digits) {
            int number = (c-'0');
            letters.push_back(telephone[number]);
        }

        helper(0, combs, currCombs, letters, digits);

        return combs;
    }

    void helper(int i, vector<string>& combs, string& currCombs, vector<string>& letters, string& digits) {
        if (currCombs.size() == digits.size()) {
            combs.push_back(currCombs);
            return;
        }

        for (auto& letter : letters[i]) {
            currCombs.push_back(letter);
            helper(i+1, combs, currCombs, letters, digits);

            currCombs.pop_back();
        }
    }
};
