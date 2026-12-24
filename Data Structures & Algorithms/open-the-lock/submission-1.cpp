class Solution {
public:
    vector<string> findNeigbhours(string curr){
        vector<string> res;

        for(int i = 0; i < curr.size(); i++){

            string lock = curr;
            // increment
            if(lock[i] == '9'){
                lock[i] = '0';
            }
            else{
                lock[i] = lock[i] + 1;
            }

            // cout << "Increment -" << lock << endl;
            res.push_back(lock);

            // decrement
            lock = curr;
            if(lock[i] == '0'){
                lock[i] = '9';
            }
            else{
                lock[i] = lock[i] - 1;
            }
            
            // cout << "Decrement -" << lock << endl;
            res.push_back(lock);
        }


        return res;
    }
    int openLock(vector<string>& deadends, string target) {
        unordered_set<string> visited(deadends.begin(), deadends.end());

        string start = "0000";

        if(visited.find(start) != visited.end()) return -1;

        queue<pair<string, int>> q;
        q.push({start, 0});

        while(!q.empty()){

            pair<string,int> node = q.front();

            string nodeString = node.first;
            int nodeTurns = node.second;

            q.pop();

            if(nodeString == target){
                return nodeTurns;
            }

            vector<string> neigbhours = findNeigbhours(nodeString);

            for(string neighbour : neigbhours){

                if(visited.find(neighbour) == visited.end()){
                    visited.insert(neighbour);
                    q.push({neighbour, nodeTurns + 1});
                }
            }
        }
        return -1;
        
    }
};