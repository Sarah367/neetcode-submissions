class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        // {distance, {x, y}}
        priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> minHeap;
        for (auto& point : points) {
            int distance = (point[0] * point[0]) + (point[1] * point[1]);

            minHeap.push({distance, {point[0], point[1]}});

        }

        vector<vector<int>> res;

        while (k > 0) {
            pair<int,pair<int,int>> curr = minHeap.top();
            minHeap.pop();
            int x = curr.second.first;
            int y = curr.second.second;
            res.push_back({x,y});

            k--;
        }

        return res;
    }
};
