class Solution {
public:
    void solve(int index, vector<int>&nums, int target,  vector<vector<int>>&ans, vector<int>&temp){

        if(target == 0){
            ans.push_back(temp);
            return;
        }

        if(target < 0 || index >= nums.size()) return;


    
        //include
        temp.push_back(nums[index]);
        solve(index, nums, target - nums[index], ans, temp);

        temp.pop_back();
        solve(index + 1, nums, target - 0, ans, temp );
        
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;

        vector<int> temp;

        solve(0, nums, target, ans, temp);

        return ans;
    }
};
