class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int desired = image[sr][sc];
        if (desired == color) return image;
        dfs(image, sr, sc, desired, color);

        return image;
    }

    void dfs(vector<vector<int>>& image, int r, int c, int& desired, int& color) {
        if (r < 0 || r >= image.size() || c < 0 || c >= image[r].size()) return;

        if (image[r][c] != desired) {
            return;
        }

        image[r][c] = color;

        dfs(image, r+1, c, desired, color);
        dfs(image, r-1, c, desired, color);
        dfs(image, r, c+1, desired, color);
        dfs(image, r, c-1, desired, color);
        
    }
};