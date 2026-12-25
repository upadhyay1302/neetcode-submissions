class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        
        // create graph

        unordered_map<int, vector<pair<int, int>> > graph;

        for(int i = 0; i < times.size(); i++){

            vector<int> time = times[i];

            int from = time[0];
            int to = time[1];
            int delayTime = time[2];

            graph[from].push_back({to, delayTime});
        }

        vector<int> distance(n + 1, INT_MAX);
        
        priority_queue< pair<int,int> ,
                        vector< pair<int,int> >,
                        greater< pair<int,int> >
                        > minHeap;

        minHeap.push({0, k});

        distance[k] = 0;

        while(!minHeap.empty()){

            pair<int,int> node = minHeap.top();
            minHeap.pop();

            int currTime = node.first;
            int currNode = node.second;

            if(currTime > distance[currNode]) continue;

            for(auto neighbour : graph[currNode]){
                
                int neighbourNode = neighbour.first;
                int neighbourTime = neighbour.second;

                if(currTime + neighbourTime < distance[neighbourNode]){
                    distance[neighbourNode] = currTime + neighbourTime;
                    minHeap.push({distance[neighbourNode] , neighbourNode});
                }

            }

        }
        
        int totalTime = 0;

        for(int i = 1; i <= n; i++){

            if(distance[i] == INT_MAX){
                return -1;
            }

            totalTime = max(totalTime, distance[i]);

        }
        return totalTime;
    }
};

/**

n nodes 1 to n

**/