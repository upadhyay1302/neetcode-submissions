class Solution {
public:
    bool solve(int index, vector<int>&nums, int target, vector<vector<int>> &DP){

        if(index == nums.size() && target != 0) return false;

        if(target == 0) return true;

        if(target < 0) return false;

        if(DP[index][target] != -1) return DP[index][target];

        DP[index][target] = solve(index + 1, nums, target - nums[index], DP) || solve(index + 1, nums, target - 0, DP);

        return DP[index][target];
    }
    bool canPartition(vector<int>& nums) {
        
        int sum = 0;
        for(int i = 0; i < nums.size(); i++){
            sum += nums[i];
        }

        if(sum % 2 != 0) return false;

        int target = sum/2;

        vector<vector<int>> DP(nums.size() + 1, vector<int>(target + 1, -1));

        return solve(0, nums, target, DP);
    }
};
