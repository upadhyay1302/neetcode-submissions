class Solution {
public:
    vector<int> TopoSort(unordered_map<int, vector<int>>& graph,
                         vector<bool>& exists, int uniqueCount) {

        vector<int> inDegree(26, 0);

        // Calculate indegrees
        for(int i = 0; i < 26; i++) {
            for(auto neighbour : graph[i]) {
                inDegree[neighbour]++;
            }
        }

        queue<int> q;

        // Only add characters that exist
        for(int i = 0; i < 26; i++) {
            if(exists[i] && inDegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> topo;

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            topo.push_back(node);

            for(auto neighbour : graph[node]) {

                inDegree[neighbour]--;

                if(inDegree[neighbour] == 0) {
                    q.push(neighbour);
                }
            }
        }

        // Cycle detection
        if(topo.size() != uniqueCount) {
            return {};
        }

        return topo;
    }

    string foreignDictionary(vector<string>& words) {

        unordered_map<int, vector<int>> graph;

        vector<bool> exists(26, false);

        int uniqueCount = 0;

        for(string word : words) {
            for(char c : word) {
                if(exists[c - 'a'] == false) {
                    exists[c - 'a'] = true;
                    uniqueCount++;
                }
            }
        }

        // Build graph
        for(int i = 0; i < words.size() - 1; i++) {

            string s1 = words[i];
            string s2 = words[i + 1];

            int len = min(s1.length(), s2.length());

            bool foundDifference = false;

            for(int j = 0; j < len; j++) {

                if(s1[j] != s2[j]) {

                    int from = s1[j] - 'a';
                    int to = s2[j] - 'a';

                    graph[from].push_back(to);

                    foundDifference = true;
                    break;
                }
            }

            if(!foundDifference && s1.length() > s2.length()) {
                return "";
            }
        }

        vector<int> topoSort = TopoSort(graph, exists, uniqueCount);

        string ans = "";

        for(int i = 0; i < topoSort.size(); i++) {
            ans += char(topoSort[i] + 'a');
        }

        return ans;
    }
};