class Solution {
public:

    bool differByOne(string& word1, string& word2) {
        if (word1.size() != word2.size()) {
            return false;
        }

        int cnt = 0;

        for (int i = 0; i < word1.size(); i++) {
            if (word1[i] != word2[i]) {
                cnt++;
            }

            if (cnt > 1) {
                return false;
            }
        }

        return cnt == 1;
    }
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        auto it = find(wordList.begin(), wordList.end(), endWord);
        if (it == wordList.end()) {
            return 0;
        }

        unordered_map<string, vector<string>> adj;

        wordList.push_back(beginWord);

        for (int i = 0; i < wordList.size(); i++) {
            for (int j = i + 1; j < wordList.size(); j++) {
                if (differByOne(wordList[i], wordList[j])) {
                    adj[wordList[i]].push_back(wordList[j]);
                    adj[wordList[j]].push_back(wordList[i]);
                }
            }
        }

        queue<string> q;
        q.push({beginWord});
        // bfs to find the min number of words...
        int iterations = 1;
        unordered_set<string> visited;

        return bfs(q, endWord, adj, iterations, visited);

    }

    int bfs(queue<string>& q, string& endWord, unordered_map<string, vector<string>>& adj, int& iterations, unordered_set<string>& visited) {

        while (!q.empty()) {
            int length = q.size();

            for (int i = 0; i < length; i++) {
                string curr = q.front();
                q.pop();
                if (visited.count(curr) > 0) {
                    continue;
                }
                visited.insert(curr);

                if (curr == endWord) {
                    return iterations;
                }

                for (string w : adj[curr]) {
                    q.push({w});
                }
            }

            if (!q.empty()) {
                iterations++;
            }
        }
        
        return 0;
    }
};
