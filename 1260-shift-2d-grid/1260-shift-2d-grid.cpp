class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
        int m = grid.size();
        int n = grid[0].size();
        int total = m*n;
        k = k % total;
        
        vector<vector<int>> result(m, vector<int>(n, 0));

        int index = 0;
        for(int i = k; i < total; i++)
        {
            int resultCol = i%n;
            int resultRow = i/n;

            int gridCol = index%n;
            int gridRow = index/n;

            result[resultRow][resultCol] = grid[gridRow][gridCol];
            index = (index + 1) % total;
        }

        for(int i=0; i < k; i++)
        {
            int resultCol = i%n;
            int resultRow = i/n;

            int gridCol = index%n;
            int gridRow = index/n;

            result[resultRow][resultCol] = grid[gridRow][gridCol];
            index = (index + 1) % total;
        }

        return result;
    }
};