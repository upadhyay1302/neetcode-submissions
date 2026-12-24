class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        
        int totalRows = heights.size();
        int totalCols = heights[0].size();

        vector<vector<int>> distance(totalRows, vector<int>(totalCols, INT_MAX));

        priority_queue< pair < int, pair < int, int > >, 
                        vector < pair < int, pair < int , int > > >,
                        greater < pair < int, pair < int , int > > >
                        > minHeap;


        minHeap.push({0, {0,0}});

        while(!minHeap.empty()){

            pair<int, pair <int , int> > node = minHeap.top();
            minHeap.pop();

            int nodeDiff = node.first;
            int nodeRow = node.second.first;
            int nodeCol = node.second.second;

            if(nodeRow == totalRows - 1 && nodeCol == totalCols - 1){
                return nodeDiff;
            }

            for(int i = -1; i <= 1; i++){
                for(int j = -1; j <= 1; j++){

                    if(abs(i) == abs(j)) continue;

                    int newRow = nodeRow + i;
                    int newCol = nodeCol + j;

                    if(newRow >= 0 && newRow < totalRows && newCol >= 0 && newCol < totalCols){

                        int newDiff = max ( nodeDiff, abs(heights[newRow][newCol] - heights[nodeRow][nodeCol]));

                        if(newDiff < distance[newRow][newCol]){
                            
                            distance[newRow][newCol] = newDiff;

                            minHeap.push({newDiff, {newRow, newCol}});
                        }
                    }
                }
            }
        }
        return 0;
    }
};