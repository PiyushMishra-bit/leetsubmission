
class Solution {
public:
    vector<vector<int>> sortMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        // Diagonals starting from the first column
        for (int row = 0; row < n; row++) {
            vector<int> diagonal;
            int i = row, j = 0;
            while (i < n && j < n) {
                diagonal.push_back(grid[i][j]);
                i++;
                j++;
            }
            // Descending order
            sort(diagonal.rbegin(), diagonal.rend());
            i = row, j = 0;
            int k = 0;
            while (i < n && j < n) {
                grid[i][j] = diagonal[k++];
                i++;
                j++;
            }
        }
        // Diagonals starting from the first row
        for (int col = 1; col < n; col++) {
            vector<int> diagonal;
            int i = 0, j = col;
            while (i < n && j < n) {
                diagonal.push_back(grid[i][j]);
                i++;
                j++;
            }
            // Ascending order
            sort(diagonal.begin(), diagonal.end());
            i = 0, j = col;
            int k = 0;
            while (i < n && j < n) {
                grid[i][j] = diagonal[k++];
                i++;
                j++;
            }
        }
        return grid;
    }
};
