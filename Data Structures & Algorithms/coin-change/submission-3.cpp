class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> DP(amount + 1, INT_MAX);
        DP[0] = 0;
        for(int i = 1; i <= amount; i++){

            for(int j = 0; j < coins.size(); j++){
                int currCoin = coins[j];

                if(i - currCoin >= 0 && DP[i - currCoin] != INT_MAX){
                    DP[i] = min(DP[i], 1 + DP[i - currCoin]);
                }
            }
        }
        return DP.back() == INT_MAX ? -1 : DP.back();
    }
};
