class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        
        sort(intervals.begin(), intervals.end());

        int i = 0;
        int j = 1;
        int count = 0;

        while( j < intervals.size() ){

            vector<int> prev = intervals[i];
            vector<int> curr = intervals[j];

            int s1 = prev[0];
            int e1 = prev[1];
            int s2 = curr[0];
            int e2 = curr[1];

            // non overlap => s2 < e1 means overlap
            if( e1 <= s2){
                i = j;
                j++;
                
            }

            else if(e1 <= e2){
                j++;
                count++;
            }
            else if(e1 > e2){

                i = j;
                j++;
                count++;
            }
        }
        return count;
    }
};
