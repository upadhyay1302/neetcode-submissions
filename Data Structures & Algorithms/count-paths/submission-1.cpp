class Solution {
public:
    int solve(int currRow, int currCol, int totalRows, int totalCols, vector<vector<int>>&DP){

        if(currRow == totalRows && currCol == totalCols) return 1;

        if(currRow > totalRows || currCol > totalCols || currRow < 0 || currCol < 0) return 0;

        if(DP[currRow][currCol] != -1) return DP[currRow][currCol];

        int count = 0;

        count += solve(currRow + 1, currCol, totalRows, totalCols, DP) + 
                 solve(currRow, currCol + 1, totalRows, totalCols, DP) ;
        
        DP[currRow][currCol] = count;
        return DP[currRow][currCol];
    }
    int uniquePaths(int m, int n) {
        
        // m - rows
        // n - cols
        vector<vector<int>>DP(m, vector<int>(n, -1));
        return solve(0, 0, m-1, n-1, DP);
    }
};
