class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left = 0;
        int right = heights.size()-1;
        int maxArea = 0, area = 0;
        while (left < right) {
            int width = right-left;
            int height = min(heights[right],heights[left]);

            area = height * width;
            //cout << "area: " << area <<endl;

            maxArea=max(maxArea, area);

            if (heights[left] <= heights[right]) {
                left++;
            } else {
                right--;
            }
        }

        return maxArea;
    }
};
