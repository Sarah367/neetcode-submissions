class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int pos = 0;
        
        while (pos < intervals.size() && intervals[pos][0] <= newInterval[0]) {
            pos++;
        }
        cout << "pos: " << pos << endl;
        intervals.insert(intervals.begin() + pos, newInterval);
        // for (auto& interval : intervals) {
        //     for (auto& n : interval) {
        //         cout << n << " ";
        //     }
        //     cout << endl;
        // }
        vector<vector<int>> res;
        res.push_back(intervals[0]);

        for (auto& interval : intervals) {
            if (res.back()[1] >= interval[0]) {
                int newEnding = max(res.back()[1], interval[1]);
                res.back()[1] = newEnding;
            } else {
                res.push_back(interval);
            }
        }

        return res;

    }
};
