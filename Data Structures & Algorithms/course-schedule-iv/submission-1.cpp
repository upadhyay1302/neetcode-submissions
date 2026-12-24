class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {

        unordered_map<int, vector<int>> graph;

        for(int i = 0; i < prerequisites.size(); i++){
            vector<int> prerequisite = prerequisites[i];

            int from = prerequisite[0];
            int to = prerequisite[1];

            graph[from].push_back(to);
        }   

        vector<int> inDegree(numCourses, 0);

        for(int i = 0; i < numCourses; i++){

            for(int it : graph[i]){
                inDegree[it]++;
            }
        }

        queue<int> q;
        for(int i = 0; i < numCourses; i++){
            if(inDegree[i] == 0){
                q.push(i);
            }
        }

        unordered_map<int, unordered_set<int> > mp;
        while(!q.empty()){
            int node = q.front();
            q.pop();

            for(int neighbour : graph[node]){

                mp[neighbour].insert(node);

                // put all the preqs of node into nighbpur's preqs
                for(auto &preq : mp[node]){
                    mp[neighbour].insert(preq);
                }

                inDegree[neighbour]--;
                if(inDegree[neighbour] == 0){
                    q.push(neighbour);
                }
            }
        }

        vector<bool> ans;
        for(int i = 0; i < queries.size(); i++){
            
            int src = queries[i][0];
            int destination = queries[i][1];

            bool reachable = mp[destination].contains(src);

            ans.push_back(reachable);
        }
        return ans;
    }
};