class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        unordered_map<char, vector<char>> adj;

        for (int i = 0; i < words.size()-1; i++) {
            string firstWord = words[i];
            string secondWord = words[i+1];

            int shortestString = min(firstWord.size(), secondWord.size());
            int j = 0;
            char letterOne = '#';
            char letterTwo = '#';
            while (j < shortestString) {
                if (firstWord[j] != secondWord[j]) {
                    letterOne = firstWord[j];
                    letterTwo = secondWord[j];
                    break;
                }
                j++;
            }

            if (letterOne == '#' && letterTwo == '#') {
                if (firstWord.size() > secondWord.size()) {
                    return "";
                }
                continue;
            }   

            adj[letterOne].push_back(letterTwo);
        }

        unordered_set<char> visited;
        unordered_set<char> path;
        string convert = "";
        for (string s : words) {
            for (char c : s) {
                convert.push_back(c);
            }
        }
        string topSort = "";
        for (int i = 0; i < convert.size(); i++) {
            if (dfs(convert[i], visited, path, topSort, adj) == false) {
                return "";
            }
        }
        reverse(topSort.begin(), topSort.end());
        return topSort;

    }

    bool dfs(char c, unordered_set<char>& visited, unordered_set<char>& path, string& topSort, unordered_map<char, vector<char>>& adj) {
        if (path.count(c) > 0) {
            return false;
        }

        if (visited.count(c) > 0) {
            return true;
        }

        path.insert(c);
        visited.insert(c);

        for (char neighbor : adj[c]) {
            if (dfs(neighbor, visited, path, topSort, adj) == false) return false;
        }
        path.erase(c);
        topSort.push_back(c);

        return true;
    }
};
