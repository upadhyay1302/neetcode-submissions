class Solution {
public:
    int solve(vector<int>&nums, int index, vector<int>&DP){
        
        int maxRob = INT_MIN;

        if(index >= nums.size()) return 0;

        if(DP[index] != -1 ) return DP[index];

        int include = nums[index] + solve(nums, index + 2, DP);
        int exlcude = 0 + solve(nums, index + 1, DP);

        maxRob = max(include, exlcude);
        
        DP[index] = maxRob;
        return DP[index];
    }
    int rob(vector<int>& nums) {
        
        vector<int> DP(nums.size(), -1);
        return solve(nums, 0, DP);
    }
};
