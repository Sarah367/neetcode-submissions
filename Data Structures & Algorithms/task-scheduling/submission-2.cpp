class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> count(26,0);
        for (char c : tasks) {
            count[c-'A']++;
        }



        priority_queue<int> maxHeap;

        for (int i = 0; i < 26; i++) {
            if (count[i] > 0) {
                maxHeap.push(count[i]);
            }
        }

        queue<pair<int,int>> q;
        int time = 0;
        while (!q.empty() || !maxHeap.empty()) {
            if (!maxHeap.empty()) {
                int curr = maxHeap.top();
                maxHeap.pop();
                int cnt = curr-1;
                if (cnt > 0) {
                    q.push({cnt, time+n});
                }

                
            }
            
            if (!q.empty() && time == q.front().second) {
                maxHeap.push(q.front().first);
                q.pop();
            }
            
            time++;

        }

        return time;
    }
};
