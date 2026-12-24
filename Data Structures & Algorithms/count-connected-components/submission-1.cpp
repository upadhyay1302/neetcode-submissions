class Solution {
public:
    void DFS(int node, unordered_map<int, vector<int>>& graph, vector<bool>& visited){

        visited[node] = true;

        vector<int> neighbours = graph[node];
        for(int i = 0; i < neighbours.size(); i++){
            
            int neighbour = neighbours[i];

            if(visited[neighbour] == false){
                DFS(neighbour, graph, visited);
            }
        }

    }
    int countComponents(int n, vector<vector<int>>& edges) {

        unordered_map<int, vector<int>> graph;

        for(int i = 0; i < edges.size(); i++){
            vector<int> edge = edges[i];

            int from = edge[0];
            int to = edge[1];

            graph[from].push_back(to);
            graph[to].push_back(from);
        }

        vector<bool> visited(n, false);

        int count = 0;
        for(int i = 0; i < n; i++){
            if(visited[i] == false){
                count++;
                DFS(i, graph, visited);
            }
        }

        return count;


    }
};
