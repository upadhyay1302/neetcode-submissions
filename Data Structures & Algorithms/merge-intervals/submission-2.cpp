class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());;

        vector<vector<int>> ans;

        ans.push_back(intervals[0]);

        for(int i = 1; i < intervals.size(); i++){
            vector<int>& prev = ans.back();
            vector<int> curr = intervals[i];

            if(curr[0] <= prev[1]){
                prev[0] = min(prev[0], curr[0]);
                prev[1] = max(prev[1], curr[1]);
            }
            else{
                ans.push_back(curr);
            }
        }

        return ans;
    }
};

/**

intervals 2D array of [     [startTime, endTime]  ]
merge overallpingintervals

Input: intervals = [[1,3],[1,5],[6,7]]

[1,3],  [1,5]
s1 e1.  s2 e2

s1 <= e2
s2 <= e1


- sort the intervals 
    - sorting guartnes s1 <= s2 and we know within any interval s1 <= e1 and s2 <= e2 that means s1 <= e2

iterate over the intervals and check if s2 <= e1 holds and then merge
**/