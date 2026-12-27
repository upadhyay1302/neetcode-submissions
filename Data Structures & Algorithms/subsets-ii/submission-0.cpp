class Solution {
public:
    void solve(int index, vector<int>&nums, vector<vector<int>>&ans, vector<int>&temp){

        if(index >= nums.size()){
            ans.push_back(temp);
            return;
        }

        //include
        temp.push_back(nums[index]);
        solve(index + 1, nums, ans, temp);

        //exlcude
        temp.pop_back();

        while(index + 1 < nums.size() && nums[index] == nums[index + 1]){
            index++;
        }

        solve(index + 1, nums, ans, temp);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        
        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;

        vector<int> temp;

        solve(0, nums, ans, temp);

        return ans;
    }
};
