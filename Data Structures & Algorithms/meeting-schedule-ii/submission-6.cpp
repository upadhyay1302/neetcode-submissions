/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        map<int,int> mp;

        for(int i = 0; i < intervals.size(); i++){
            mp[intervals[i].start]++;
            mp[intervals[i].end]--;

        }

        int res = 0;
        int cur = 0;
        for(auto p : mp){

            cur += p.second;
            res = max(cur, res);
        }

        return res;
    }
};
