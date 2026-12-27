class Solution {
public:
    bool DFS(vector<vector<char>>& board, string word, int currRow, int currCol, int index, vector<vector<bool>>& visited, int totalRows, int totalCols){

        if(index >= word.length()){
            return true;
        }


        if(currRow < 0 || currCol < 0 || currRow >= totalRows || currCol >= totalCols 
            || visited[currRow][currCol] == true || board[currRow][currCol] != word[index]){
                return false;
            }

        visited[currRow][currCol] = true;

        bool res = DFS(board, word, currRow + 1, currCol, index + 1, visited, totalRows, totalCols) ||
                   DFS(board, word, currRow - 1, currCol, index + 1, visited, totalRows, totalCols) ||
                   DFS(board, word, currRow, currCol + 1, index + 1, visited, totalRows, totalCols) ||
                   DFS(board, word, currRow, currCol - 1, index + 1, visited, totalRows, totalCols) ;

        visited[currRow][currCol] = false;
        return res;

    }
    bool exist(vector<vector<char>>& board, string word) {
        
        int rows = board.size();
        int cols = board[0].size();

        vector<vector<bool>> visited(rows, vector<bool>(cols, false));

        for(int i = 0; i < rows; i++){
            for(int j = 0; j < cols; j++){
                if(DFS(board, word, i, j, 0, visited, rows, cols)){
                    return true;
                }
            }
        }

        return false;
    }
};
