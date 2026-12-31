class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {

        unordered_map<int, vector<pair<int, int>>> adj;

        for(int i = 0; i < flights.size(); i++) {
            int from = flights[i][0];
            int to = flights[i][1];
            int price = flights[i][2];

            adj[from].push_back({to, price});
        }

        // dist[airport][flightsTaken]
        vector<vector<int>> dist(n, vector<int>(k + 2, INT_MAX));

        // {price, {airport, flightsTaken}}
        priority_queue<
            pair<int, pair<int, int>>,
            vector<pair<int, pair<int, int>>>,
            greater<pair<int, pair<int, int>>>
        > pq;

        dist[src][0] = 0;
        pq.push({0, {src, 0}});

        while(!pq.empty()) {

            int currPrice = pq.top().first;
            int currAirport = pq.top().second.first;
            int flightsTaken = pq.top().second.second;

            pq.pop();

            if(currPrice > dist[currAirport][flightsTaken]) {
                continue;
            }

            if(currAirport == dst) {
                return currPrice;
            }

            if(flightsTaken == k + 1) {
                continue;
            }

            for(int i = 0; i < adj[currAirport].size(); i++) {

                int neighbour = adj[currAirport][i].first;
                int price = adj[currAirport][i].second;

                int newPrice = currPrice + price;
                int newFlightsTaken = flightsTaken + 1;

                if(newPrice < dist[neighbour][newFlightsTaken]) {

                    dist[neighbour][newFlightsTaken] = newPrice;

                    pq.push({newPrice, {neighbour, newFlightsTaken}});
                }
            }
        }

        return -1;
    }
};