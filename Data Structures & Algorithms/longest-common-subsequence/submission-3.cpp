class Solution {
public:
    int solve(int s1, int s2, string text1, string text2, vector<vector<int>>&DP){

        if(s1 == text1.length() || s2 == text2.length()) return 0;

        int ans = 0;

        if(DP[s1][s2] != -1) return DP[s1][s2];

        if(text1[s1] == text2[s2]){
            ans += 1 + solve(s1 + 1, s2 + 1, text1, text2, DP);
        }
        else{

            ans = max({solve(s1+1, s2, text1, text2, DP), solve(s1, s2+1, text1, text2, DP)});
        }

        DP[s1][s2] = ans;

        return DP[s1][s2] ;


    }
    int longestCommonSubsequence(string text1, string text2) {
        
        vector<vector<int>>DP(text1.length() + 1, vector<int>(text2.length(), -1));
        
        return solve(0, 0, text1, text2, DP);

    }
};
