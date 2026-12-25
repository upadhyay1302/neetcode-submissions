class Solution {
public:
    int solve(int word1Index, int word2Index, string word1, string word2, vector<vector<int>>&DP){


        if (word1Index == word1.length()) {
            return word2.length() - word2Index;
        }
        if (word2Index == word2.length()) {
            return word1.length() - word1Index;
        }

        if(DP[word1Index][word2Index] != -1) return DP[word1Index][word2Index];

        int ans = 0;

        if(word1[word1Index] == word2[word2Index]){
            ans = ans + solve(word1Index + 1, word2Index + 1, word1, word2, DP);
        }
        else{

            int ans1 = 1 + solve(word1Index, word2Index + 1, word1, word2, DP); // insert
            int ans2 = 1 + solve(word1Index + 1, word2Index, word1, word2, DP) ;// delete
            int ans3 = 1 + solve(word1Index + 1, word2Index + 1, word1, word2, DP); // repalace

            ans = min({ans1, ans2, ans3});
             
        }

        DP[word1Index][word2Index] = ans;
        return ans;
    }
    int minDistance(string word1, string word2) {
        int word1Index = 0;
        int word2Index = 0;

        vector<vector<int>>DP(word1.length(), vector<int>(word2.length(), -1));

        return solve(word1Index, word2Index, word1, word2, DP);
    }
};
