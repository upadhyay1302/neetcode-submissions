class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        
        vector<vector<int>> ans;

        priority_queue< pair<int, pair<int,int>>, vector<pair<int, pair<int,int>>>, greater<pair<int, pair<int,int>>>> minHeap;

        for(int i = 0; i < points.size(); i++){

            vector<int> curr = points[i];

            int x = curr[0];
            int y = curr[1];

            int distSq = x * x + y * y;
            minHeap.push({distSq, {x, y}});

        }

        for(int i = 0; i < k; i++){
            auto coord = minHeap.top().second;
            ans.push_back({coord.first, coord.second});
            minHeap.pop();
        }

        return ans;
    }
};
