class Solution {
public:
    bool check(string one, string two) {
        int cnt = 0;
        for (int i = 0; i < one.size(); i++) {
            if (one[i] != two[i]) {
                cnt++;
            }

        }

        return cnt == 1;
    }
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        wordList.push_back(beginWord);

        unordered_map<string, vector<string>> adj;

        for (int i = 0; i < wordList.size(); i++) {
            for (int j = i+1; j < wordList.size(); j++) {
                if (check(wordList[i], wordList[j])) {
                    adj[wordList[i]].push_back(wordList[j]);
                    adj[wordList[j]].push_back(wordList[i]);
                }
            }
        }
        queue<string> q;
        unordered_set<string> visited;
        int ans = 0;
        q.push({beginWord});
        visited.insert(beginWord);
        if (bfs(q, ans, visited, adj, endWord) == false) {
            return 0;
        }
        return ans;
        
    }   

    bool bfs(queue<string>& q, int& ans, unordered_set<string>& visited, unordered_map<string, vector<string>>& adj, string& endWord) {

        while (!q.empty()) {
            int length = q.size();

            for (int i = 0; i < length; i++) {
                string curr = q.front();
                q.pop();
                

                if (curr == endWord) {
                    ans++;
                    return true;
                }

                for (string neighbors : adj[curr]) {
                    if (visited.count(neighbors) == 0) {
                        visited.insert(neighbors);
                        q.push({neighbors});
                    }
                   
                }

            }
            if (!q.empty()) {
                ans++;
            }
        }
        return false;

    }
    
};
