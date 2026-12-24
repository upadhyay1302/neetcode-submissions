class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {

        vector<vector<int>> ADJ(n + 1);

        vector<int> incoming(n + 1);
        vector<int> outgoing(n + 1);

        for(int i = 0; i < trust.size(); i++){

            vector<int> edge = trust[i];

            int from = edge[0];
            int to = edge[1];

            outgoing[from]++;
            incoming[to]++;

        }

        for(int i = 1; i <= n; i++){
            if(incoming[i] == n - 1 && outgoing[i] == 0){
                return i;
            }
        }
        return -1;
    }
};