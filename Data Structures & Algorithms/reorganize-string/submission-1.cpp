class Solution {
public:
    string reorganizeString(string s) {
        
        unordered_map<char, int> mp;

        for(char ch : s){
            mp[ch]++;
        }

        priority_queue<pair<int, char>> maxHeap;

        for(auto p : mp){
            maxHeap.push({p.second, p.first});
        }

        string res = "";

        while(!maxHeap.empty()){

            pair<int, char> front = maxHeap.top();
            maxHeap.pop();

            char toInsert = front.second;
            int toInsertCount = front.first;

            cout << toInsert << "," << toInsertCount << endl;
            
            if(res.size() > 0 && res.back() == toInsert){

                if(maxHeap.empty()) return "";

                pair<int, char> newfront = maxHeap.top();
                maxHeap.pop();

                res += newfront.second;

                int newCount = newfront.first - 1;

                if(newCount < 0){
                    maxHeap.push({newCount, newfront.second});
                }

            }
            else{
                res += toInsert;
                toInsertCount--;
            }

            if(toInsertCount > 0){
                maxHeap.push({toInsertCount, toInsert});
            }

        }

        return res;
    }
};

/**
s = "axyy"



**/