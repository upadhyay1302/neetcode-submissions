class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        
        int totalRows = matrix.size();
        int totalCols = matrix[0].size();

        int totalElement = totalRows * totalCols;

        int start = 0;
        int end = totalElement - 1;

        while(start <= end){
            
            int mid = (start + end)/2;

            int rowIndex = mid/totalCols;
            int colIndex = mid % totalCols;

            if(matrix[rowIndex][colIndex] == target){
                return true;
            }

            else if(matrix[rowIndex][colIndex] < target){
                start = mid + 1;
            }
            else end = mid -1 ;
        }
        return false;
    }
};
