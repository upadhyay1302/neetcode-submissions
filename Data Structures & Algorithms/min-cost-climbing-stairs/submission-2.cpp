class Solution {
public:
    int solve(int index, vector<int>&cost, vector<int>&DP){

        if(index >= cost.size() ){
            return 0;
        }

        if(DP[index] != -1) return DP[index];

        int ans = INT_MAX;
        for(int i = 1; i <= 2; i++){
            ans = min(ans, cost[index] + solve(index + i, cost, DP) );
        }

        DP[index] = ans;
        return DP[index];

    }
    int minCostClimbingStairs(vector<int>& cost) {

        vector<int> DP(cost.size() + 1, -1);
        
        int ans1 = solve(0, cost, DP);
        int ans2 = solve(1, cost, DP);

        return min(ans1, ans2);
    }
};
