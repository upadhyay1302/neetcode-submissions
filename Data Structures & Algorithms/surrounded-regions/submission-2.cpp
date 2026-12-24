class Solution {
public:
    void DFS(int currRow, int currCol, vector<vector<bool>>&visited, vector<vector<char>>&board){

        visited[currRow][currCol] = true;

        int totalRow = board.size();
        int totalCol = board[0].size();

        for(int i = -1; i <= 1; i++){
            for(int j = -1; j <= 1; j++){
                if(abs(i) == abs(j)) continue;

                int newRow = currRow + i;
                int newCol = currCol + j;

                if(newRow >= 0 && newRow < totalRow && newCol >= 0 && newCol < totalCol 
                    && visited[newRow][newCol] == false && board[newRow][newCol] == 'O'){

                        DFS(newRow, newCol, visited, board);
                    }
            }
        }
    }
    void solve(vector<vector<char>>& board) {

        if (board.empty() || board[0].empty()) return;

        int n = board.size();
        int m = board[0].size();



        vector<vector<bool>> visited(n, vector<bool>(m, false));

        for(int i = 0; i < m; i ++){

            if(visited[0][i] == false && board[0][i] == 'O'){
                DFS(0, i, visited, board);
            }

            if(visited[n-1][i] == false && board[n - 1][i] == 'O'){
                DFS(n-1, i, visited, board);
            }

        }

        for(int i = 0; i < n ; i++){

            if(visited[i][0] == false && board[i][0] == 'O'){
                DFS(i, 0, visited, board);
            }

            if(visited[i][m - 1] == false && board[i][m-1] == 'O'){
                DFS(i, m - 1, visited, board);
            }
        }

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(visited[i][j] == false && board[i][j] == 'O'){
                    board[i][j] = 'X';
                }
            }
        }
    }
};
