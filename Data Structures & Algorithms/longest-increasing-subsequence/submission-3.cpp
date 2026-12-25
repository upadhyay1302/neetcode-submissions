class Solution {
public:
    int solve(int curr, int prev, vector<int>&nums, vector<vector<int>>&DP){

        if(curr >= nums.size()) return 0;

        int count = 0;

        if(DP[curr][prev + 1 ] != -1) return DP[curr][prev+1];

        int include = 0;
        if(prev == -1 || nums[curr] > nums[prev]){
            include = 1 + solve(curr + 1, curr, nums, DP);
        }

        int exclude = 0 + solve( curr + 1, prev, nums, DP);

        count = max(include, exclude);

        DP[curr][prev + 1 ] = count;
        return DP[curr][prev + 1 ];
    }
    int lengthOfLIS(vector<int>& nums) {
        
        // curr 0 to num.size() so nums.size() + 1;
        // prev -1 to nums.size()

        vector<vector<int>> DP(nums.size() + 1, vector<int> (nums.size() + 2, -1));
        return solve(0, -1, nums, DP);
    }
};
