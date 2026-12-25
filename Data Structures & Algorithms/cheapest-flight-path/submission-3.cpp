class Solution {
   public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        unordered_map<int, vector<pair<int, int>>> graph;

        for (int i = 0; i < flights.size(); i++) {
            vector<int> flight = flights[i];

            int from = flight[0];
            int to = flight[1];
            int price = flight[2];

            graph[from].push_back({to, price});
        }

        vector<int> distance(n, INT_MAX);
        distance[src] = 0;

        queue<pair<int, int>> q;

        q.push({src, 0});

        int stops = 0;

        while (!q.empty() && stops <= k) {
            int N = q.size();

            while (N--) {
                pair<int, int> p = q.front();
                q.pop();

                int node = p.first;
                int price = p.second;

                vector<pair<int, int>> neighbours = graph[node];
                for (int i = 0; i < neighbours.size(); i++) {
                    pair<int, int> p = neighbours[i];
                    int neighbourNode = p.first;
                    int neighbourPrice = p.second;

                    if (price + neighbourPrice < distance[neighbourNode]) {
                        distance[neighbourNode] = price + neighbourPrice;
                        q.push({neighbourNode, distance[neighbourNode]});
                    }
                }

            }
                stops++;

        }

        if(distance[dst] == INT_MAX) return -1;
        return distance[dst];
    }
};
