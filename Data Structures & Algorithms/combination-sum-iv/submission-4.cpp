class Solution {
public:

    int solve(vector<int>&nums, int target, vector<int>&DP){

        if(target == 0) return 1;

        if(target < 0) return 0;

        if(DP[target] != -1) return DP[target];

        int count = 0;

        for(int i = 0; i < nums.size();i++){
            count += solve(nums, target - nums[i], DP);
        }

        DP[target] = count;
        return DP[target];
    }
    int combinationSum4(vector<int>& nums, int target) {
        
        vector<int>DP(target + 1, -1);

        return solve(nums, target, DP);
    }
};