class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        
        sort(intervals.begin(), intervals.end());

        int n = intervals.size();

        int i = 0;
        int j = 1;
        int count = 0;

        while ( j < n){

            vector<int> prevInterval = intervals[i];
            vector<int> currInterval = intervals[j];

            int s1 = prevInterval[0];
            int e1 = prevInterval[1];
            int s2 = currInterval[0];
            int e2 = currInterval[1];

            if(e1 <= s2){
                i = j;
                j++;
            }
            else if(e1 <= e2){
                j++;
                count++;
            }
            else  if(e1 > e2){
                i = j;
                j++;
                count++;
            }

        }
        return count;
    }
};
