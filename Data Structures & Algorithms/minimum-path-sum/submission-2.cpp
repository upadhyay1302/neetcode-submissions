class Solution {
public:
    int solve(int currRow, int currCol, int totalRows, int totalCols, vector<vector<int>>&grid, vector<vector<int>>&DP){

        if(currRow == totalRows - 1 && currCol == totalCols - 1){
            return grid[currRow][currCol];
        }

        if(currRow >= totalRows || currCol >= totalCols) return INT_MAX;

        if(DP[currRow][currCol] != -1) return DP[currRow][currCol];

        int cost = 0;

        cost += grid[currRow][currCol] + 
                min( solve(currRow + 1, currCol, totalRows, totalCols, grid, DP), solve(currRow, currCol + 1, totalRows, totalCols, grid, DP) );

        DP[currRow][currCol] = cost;
        return DP[currRow][currCol];
    }
    int minPathSum(vector<vector<int>>& grid) {
        
        int rows = grid.size();

        int cols = grid[0].size();

        vector<vector<int>> DP(rows, vector<int>(cols, -1));
        return solve(0, 0, rows, cols, grid, DP);        
    }
};