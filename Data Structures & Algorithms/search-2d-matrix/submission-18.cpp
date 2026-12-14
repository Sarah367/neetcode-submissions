class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int cnt = 0, mid = 0;
        // figure out what row its in (binary search)
        int left = 0;
        int right = matrix.size()-1;
        int row = -1;
        while (left <= right) {
            mid = (left+right)/2;
            cout << "mid: " << mid << endl;
            if (matrix[mid][0] == target) {
                return true;
            } else if (matrix[mid][0] > target) {
                right = mid-1;
            } else if (matrix[mid][0] < target) {
                row = mid;
                left=  mid+1;
            }
            
        }
        if (row == -1) return false;
        int l = 0;
        int r = matrix[row].size()-1;

        while (l <= r) {
            int m = (l+r)/2;

            if (matrix[row][m] == target) {
                return true;
            } else if (matrix[row][m] < target) {
                l = m+1;
            } else if (matrix[row][m] > target) {
                r =m-1;
            }
        }

        return false;
    }
};
