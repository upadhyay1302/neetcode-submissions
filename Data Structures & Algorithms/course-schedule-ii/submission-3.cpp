class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        
        unordered_map<int, vector<int>> graph;

        for(int i = 0; i < prerequisites.size(); i++){
            vector<int> curr = prerequisites[i];
            int from = curr[1];
            int to = curr[0];

            graph[from].push_back(to);
        }

        vector<int> inDegree(numCourses, 0);

        for(int i = 0; i < numCourses; i++){

            vector<int> neighbours = graph[i];
            for(int it : neighbours){
                inDegree[it]++;
            }
        }

        queue<int> q;
        for(int i = 0; i < inDegree.size(); i++){
            if(inDegree[i] == 0){
                q.push(i);
            }
        }

        vector<int> topoSort;
        
        while(!q.empty()){
            int node = q.front();
            q.pop();

            topoSort.push_back(node);

            vector<int> neighbours = graph[node];

            for(int it : neighbours){
                inDegree[it]--;

                if(inDegree[it] == 0) q.push(it);
            }
        }
        if(topoSort.size() == numCourses){
            return topoSort;

        }

        return {};
    }
};

/**

[a,b] mean you need to take course b before a 
b -> a edge

**/
