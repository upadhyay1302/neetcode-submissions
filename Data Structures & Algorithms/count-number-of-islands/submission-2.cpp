class Solution {
public:
    void BFS(vector<vector<char>>& grid, vector<vector<bool>>& visited, int currRow, int currCol, int totalRows, int totalCols){


        queue<pair<int,int>> q;
        q.push({currRow, currCol});

        visited[currRow][currCol] = true;
        
        while(!q.empty()){

            pair<int,int> node = q.front();
            int nodeRow = node.first;
            int nodeCol = node.second;

            q.pop();

            for(int i = -1; i <= 1; i++){
                for(int j = -1; j <= 1; j++){
                    if(abs(i) == abs(j)) continue;

                    int newRow = nodeRow + i;
                    int newCol = nodeCol + j;

                    if(newRow >= 0 && newRow < totalRows && newCol >= 0 && newCol < totalCols &&
                        visited[newRow][newCol] == false && grid[newRow][newCol] == '1'){
                            visited[newRow][newCol] = true;
                            q.push({newRow, newCol});
                        }
                }
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;

        int n = grid.size();
        int m = grid[0].size();

        vector<vector<bool>> visited(n, vector<bool>(m, false));

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){

                if(visited[i][j] == false && grid[i][j] == '1'){
                    count++;
                    BFS(grid, visited, i, j, n, m);
                }
            }
        }

        return count;
    }
};
