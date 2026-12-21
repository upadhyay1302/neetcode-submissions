class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {

        vector<vector<int>> ans;
        
        sort(intervals.begin(), intervals.end());

        ans.push_back(intervals[0]);

        for(int i = 1; i < intervals.size(); i++){
            
            vector<int>& first = ans.back();

            vector<int> second = intervals[i];

            if(second[0] <= first[1]){

                cout << second[0] << " " << first[1] << endl;

                first[0] = min(first[0], second[0]);

                first[1] = max(first[1], second[1]);

            }
            else{
                ans.push_back(second);
            } 
        }

        return ans;
    }
};
