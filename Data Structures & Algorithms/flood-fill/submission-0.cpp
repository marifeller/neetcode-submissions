class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int oColor = image[sr][sc];
        if (oColor == color) return image;

        queue<vector<int>> visited;

        image[sr][sc] = color;
        visited.push({sr, sc});

        vector<vector<int>> dirs = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

        while (!visited.empty()) {
            vector<int> cur = visited.front();
            visited.pop();

            for (const auto& dir : dirs) {
                vector<int> neighbor = {cur[0] + dir[0], cur[1] + dir[1]};
                if (neighbor[0] >= 0 && neighbor[0] < image.size() &&
                neighbor[1] >= 0 && neighbor[1] < image[0].size() &&
                image[neighbor[0]][neighbor[1]] == oColor) {
                    image[neighbor[0]][neighbor[1]] = color;
                    visited.push(neighbor);
                }
            }
        }

        return image;
    }
};