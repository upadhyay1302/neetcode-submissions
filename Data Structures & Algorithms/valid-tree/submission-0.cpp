class Solution {
public:
    bool DFS(int node, int parent, unordered_map<int, vector<int>>& graph, vector<bool>&visited){
        visited[node] = true;

        bool cycleExist = false;

        for(int neighbour : graph[node] ){

            if(visited[neighbour] == false){
                cycleExist = cycleExist || DFS(neighbour, node, graph, visited);
            }
            else if(visited[neighbour] == true && parent != neighbour ){
                return true;
            }
        }

        return cycleExist;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        
        // convert to ADJ
        unordered_map<int, vector<int>> graph;
        for(int i = 0; i < edges.size(); i++){

            vector<int> edge = edges[i];

            int from = edge[0];
            int to = edge[1];

            graph[from].push_back(to);
            graph[to].push_back(from);
        }

        // check if connected usign BFS
        vector<bool> visited(n, false);
        bool ans = DFS(0, -1, graph, visited);

        if(ans == true){//found cycle via DFS
            return false;
        }

        for(int i = 0; i < visited.size(); i++){
            if(visited[i] == false){
                return false;
            }
        }
        return true;
        
    }
};

/**

valid tree = connected ( so when i run BFS/DFS all nodes should be visited) and no cycle


**/