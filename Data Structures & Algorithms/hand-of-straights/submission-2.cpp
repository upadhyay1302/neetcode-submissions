class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        
        int n = hand.size();

        if(n % groupSize != 0) return false;

        int temp = groupSize;

        map<int,int> mp;
        for(int i : hand){
            mp[i]++;
        }

        int times = n / groupSize;
        for(int i = 0; i < times; i++){
            auto it = mp.begin();
            int curr = it -> first;

            // cout << curr << endl;

            while(temp != 0){
                if(mp.find(curr) == mp.end()){
                    return false;
                }
                mp[curr]--;
                if(mp[curr] == 0){
                    mp.erase(curr);
                }
                curr++;
                temp--;

            }
            temp = groupSize;
        }
        return true;
        
    }
};
