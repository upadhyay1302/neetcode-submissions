class Solution {
   public:
    double BFS(string start, string target,
               unordered_map<string, vector<pair<string, double>>>& graph) {
        queue<pair<string, double>> q;
        q.push({start, 1.0});

        unordered_set<string> visited;
        visited.insert(start);

        while (!q.empty()) {
            pair<string, double> node = q.front();
            q.pop();

            string nodeString = node.first;
            double nodeValue = node.second;

            if (nodeString == target) {
                return nodeValue;
            }

            vector<pair<string, double>> neighbour = graph[nodeString];

            for (int i = 0; i < neighbour.size(); i++) {
                pair<string, double> n1 = neighbour[i];

                if (visited.find(n1.first) == visited.end()) {
                    visited.insert(n1.first);
                    q.push({n1.first, n1.second * nodeValue});
                }
            }
        }
        return -1;
    }
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values,
                                vector<vector<string>>& queries) {
        vector<double> result;

        unordered_map<string, vector<pair<string, double>>> graph;

        for (int i = 0; i < equations.size(); i++) {
            vector<string> curr = equations[i];

            string from = curr[0];
            string to = curr[1];
            double value = values[i];

            graph[from].push_back({to, value});
            graph[to].push_back({from, 1 / value});
        }

        for (int i = 0; i < queries.size(); i++) {
            vector<string> query = queries[i];

            string start = query[0];
            string target = query[1];

            if (graph.find(start) == graph.end() || graph.find(target) == graph.end()) {
                result.push_back(-1.0);
                continue;
            }

            double ans = BFS(start, target, graph);
            result.push_back(ans);
        }
        return result;
    }
};

/**
i can create a ADJ out of the ewuations

where [a,b] having value 4.0 means a -> b has value 4.0 and b -> a has value 1/4.0

and then for each query i wll have astart and target to reach using BFS

**/