class Solution {
public:
    int prim(vector<vector<pair<int, int>>>& graph, int V) {
        // <weight, node>

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;
        minHeap.push({0, 0});

        vector<bool> inMST(V, false);
        int sum = 0;

        while (!minHeap.empty()) {

            pair<int, int> p = minHeap.top();
            minHeap.pop();

            int weight = p.first; 

            int node = p.second;  

            if (inMST[node]) continue;

            inMST[node] = true;   
            sum += weight;

            for (const auto& neighbour : graph[node]) {

                int nextNode = neighbour.first;

                int edgeWeight = neighbour.second;

                if (!inMST[nextNode]) {
                    minHeap.push({edgeWeight, nextNode}); 
                }
                
            }
        }
        return sum;
    }

    int minCostConnectPoints(vector<vector<int>>& points) {
        int V = points.size();
        vector<vector<pair<int, int>>> graph(V);

        for (int i = 0; i < V; i++) {
            for (int j = i + 1; j < V; j++) {
                int distance = abs(points[i][0] - points[j][0]) + abs(points[i][1] - points[j][1]);
                graph[i].push_back({j, distance});
                graph[j].push_back({i, distance});
            }
        }
        return prim(graph, V);
    }
};
