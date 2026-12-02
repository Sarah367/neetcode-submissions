class Solution {
   public:
    string foreignDictionary(vector<string>& words) {
        // If sorted lexographically, then run dfs to return all the LETTERS sorted lexographically,
        // from the vector of words.
        unordered_map<char, vector<char>> adj;
        for (int i = 0; i < words.size() - 1; i++) {
            string compare = words[i];
            string compareTwo = words[i + 1];
            int j = 0;
            char letterOne = '#';
            char letterTwo = '#';
            int shorterString = min(compare.size(), compareTwo.size());
            while (j < shorterString) {
                if (compare[j] != compareTwo[j]) {
                    letterOne = compare[j];
                    letterTwo = compareTwo[j];
                    break;
                }
                j++;
            }
            if (letterOne == '#' && letterTwo == '#') {
                if (compare.size() > compareTwo.size()) {
                    return "";
                }
                continue;
            }

            adj[letterOne].push_back(letterTwo);
        }
        string convert = "";

        for (string s : words) {
            for (char c : s) {
                convert.push_back(c);
            }
        }

        unordered_set<char> visit;
        unordered_set<char> path;
        string topSort = "";

        for (int i = 0; i < convert.size(); i++) {
            if (dfs(convert[i], visit, path, topSort, adj) == false) {
                return "";
            }
        }
        reverse(topSort.begin(), topSort.end());

        return topSort;
    }

    bool dfs(char c, unordered_set<char>& visit, unordered_set<char>& path, string& topSort,
             unordered_map<char, vector<char>>& adj) {
        if (path.count(c) > 0) {
            return false;
        }
        if (visit.count(c) > 0) {
            return true;
        }

        visit.insert(c);
        path.insert(c);

        for (char neighbors : adj[c]) {
            if (dfs(neighbors, visit, path, topSort, adj) == false) return false;
        }
        topSort.push_back(c);
        path.erase(c);
        return true;
    }
};
