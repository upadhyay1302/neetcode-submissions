class Solution {
public:
    int solve(int currRow, int currCol, int totalRows, int totalCols, vector<vector<int>>& obstacleGrid,
              vector<vector<int>>& DP){

        if(currRow >= totalRows || currCol >= totalCols) return 0;

        if(obstacleGrid[currRow][currCol] == 1) return 0;

        if(currRow == totalRows - 1 && currCol == totalCols - 1) return 1;

        if(DP[currRow][currCol] != -1) return DP[currRow][currCol];

        int count = 0;

        count += solve(currRow + 1, currCol, totalRows, totalCols, obstacleGrid, DP);
        count += solve(currRow, currCol + 1, totalRows, totalCols, obstacleGrid, DP);

        DP[currRow][currCol] = count;
        return DP[currRow][currCol];
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        
        int rows = obstacleGrid.size();
        int cols = obstacleGrid[0].size();

        vector<vector<int>> DP(rows, vector<int>(cols, -1));

        return solve(0, 0, rows, cols, obstacleGrid, DP);
    }
};