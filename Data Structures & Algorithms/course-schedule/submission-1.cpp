class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        
        unordered_map<int, vector<int>> graph;

        for(int i = 0; i < prerequisites.size(); i++){
            
            vector<int> curr = prerequisites[i];

            int from = curr[0];
            int to = curr[1];

            graph[from].push_back(to);
        }

        vector<int> inDegree(numCourses, 0);

        for(int i = 0; i < numCourses; i++){
            
            for(auto it : graph[i]){
                inDegree[it]++;
            }
        }

        queue<int> q;
        for(int i = 0; i < inDegree.size(); i++){
            if(inDegree[i] == 0){
                q.push(i);
            }
        }

        vector<int>topoSort;

        while(!q.empty()){

            int course = q.front();
            q.pop();
            topoSort.push_back(course);

            for(int neighbour : graph[course]){
                inDegree[neighbour]--;

                if(inDegree[neighbour] == 0){
                    q.push(neighbour);
                }
            }
        }

        return topoSort.size() == numCourses;
    }
};
