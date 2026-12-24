class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        
        int n = grid.size();
        int m = grid[0].size();

        // < < row, col > , time > 
        queue<pair< pair<int, int> , int >> q;

        vector<vector<bool>> visited(n, vector<bool>(m, false));

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 2){
                    q.push( { {i,j}, 0 } );
                }
            }
        }

        int maxTime = 0;


        while(!q.empty()){

            pair< pair<int,int>, int> node = q.front();
            q.pop();

            int nodeRow = node.first.first;
            int nodeCol = node.first.second;

            int currTime = node.second;
            maxTime = max(maxTime, currTime);

            for(int i = -1; i <= 1; i++){
                for(int j = -1; j <= 1; j++){

                    if(abs(i) == abs(j)) continue;

                    int newRow = nodeRow + i;
                    int newCol = nodeCol + j;

                    if(newRow >= 0 && newRow < n && newCol >= 0 && newCol < m && grid[newRow][newCol] == 1
                        && visited[newRow][newCol] == false){
                            
                            visited[newRow][newCol] = true;
                            q.push( { {newRow, newCol}, currTime + 1} );
                        }
                }
            }
        }

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 1 && visited[i][j] == false){
                    return -1;
                }
            }
        }

        return maxTime;

    }
};
