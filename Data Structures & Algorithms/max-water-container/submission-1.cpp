class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0;
        int r = heights.size() - 1;
        int areaMax = 0;

        while (l < r) {
            int area = min(heights[l], heights[r]) * (r - l);
            if (area > areaMax) areaMax = area;

            if (min(heights[l] , heights[r]) == heights[l]) l++;
            else r--;
        }

        return areaMax;
    }
};
