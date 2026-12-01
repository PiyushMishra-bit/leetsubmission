class Solution {
public:
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        unordered_map<int, vector<int>> mp;
        // Step 1: Store diagonal elements
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                mp[i - j].push_back(mat[i][j]);
            }
        }
        // Step 2: Sort diagonals in ascending order
        for (auto &it : mp) {
            sort(it.second.begin(), it.second.end());
        }
        // Step 3: Put elements back
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                mat[i][j] = mp[i - j].front();
                mp[i - j].erase(mp[i - j].begin());
            }
        }
        return mat;
    }
};