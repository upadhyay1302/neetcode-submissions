class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        
        int n = grid.size();
        int m = grid[0].size();

        int INF = INT_MAX;

        vector<vector<bool>> visited(n, vector<bool>(m, false));

        queue< pair< pair<int,int>, int> > q;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 0){
                    q.push({{i, j}, 0});
                }
            }
        }

        while(!q.empty()){

            pair<pair<int,int>, int> node = q.front();
            q.pop();

            int nodeRow = node.first.first;
            int nodeCol = node.first.second;

            int distance = node.second;

            for(int i = -1; i <= 1; i++){
                for(int j = -1; j <= 1; j++){
                    if(abs(i) == abs(j)) continue;

                    int newRow = nodeRow + i;
                    int newCol = nodeCol + j;

                    if(newRow >= 0 && newRow < n && 
                        newCol >= 0 && newCol < m &&
                        grid[newRow][newCol] == INF && visited[newRow][newCol] == false){

                            grid[newRow][newCol] = distance + 1;
                            visited[newRow][newCol] = true;
                            q.push({{newRow, newCol}, distance + 1});
                        }
                }
            }
        }


    }
};
