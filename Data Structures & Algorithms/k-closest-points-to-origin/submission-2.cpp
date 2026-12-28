class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue< pair<int, pair<int,int>> , vector< pair<int, pair<int,int>> > , greater < pair<int, pair<int,int>> > > minHeap;

        for(int i = 0; i < points.size(); i++){

            vector<int> point = points[i];

            int x = point[0];
            int y = point[1];

            int dist = x*x + y*y;

            minHeap.push( { dist, {x, y} } );
        }

        vector<vector<int>> ans;
        while(!minHeap.empty() && k!= 0){

            pair<int, pair<int,int> > front = minHeap.top();
            minHeap.pop();

            int x_front = front.second.first;
            int y_front = front.second.second;

            k--;
            ans.push_back({x_front,y_front});

        }
        return ans;
    }
};
