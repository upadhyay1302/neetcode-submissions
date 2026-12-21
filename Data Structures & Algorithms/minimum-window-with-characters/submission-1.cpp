class Solution {
public:
    string minWindow(string s, string t) {
        int i = 0;
        int j = 0;

        int start = 0;
        int minLen = INT_MAX;

        unordered_map<char,int> mp;
        for(auto ch : t){
            mp[ch]++;
        }

        int requiredCount = t.length();

        while(j < s.length()){

            char ch = s[j];

            if(mp[ch] > 0){
                requiredCount--;
            }

            mp[ch]--;

            while(requiredCount == 0){

                int currWindowSize = j - i + 1;

                if(minLen > currWindowSize){
                    minLen = currWindowSize;
                    start = i;
                }

                char toRemove = s[i];
                mp[toRemove]++;

                if(mp[toRemove] > 0){
                    requiredCount++;
                }
                i++;
            }
            j++;
        }

        return minLen == INT_MAX ? "" : s.substr(start, minLen);
    }
};
