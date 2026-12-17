class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
        if(!k) return grid;
        int n = grid.size();
        int m = grid[0].size();
        int total = m*n;
        int x = k%(total);
        if(!x) return grid;

        vector<vector<int> > ans(n, vector<int>(m));

            for(int i=0; i<n; i++) {
                for(int j=0; j<m; j++) {
                    int idx = i * m + j;
                    int newidx = (idx + x) % total;

                    int row = newidx / m;
                    int col = newidx % m;

                    ans[row][col] = grid[i][j];
                }
            }   
        return ans;
    }
};