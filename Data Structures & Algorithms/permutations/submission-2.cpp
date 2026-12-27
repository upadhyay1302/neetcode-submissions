class Solution {
public:
    void solve(vector<int>&nums, vector<vector<int>>&ans, int index){

        if(index >= nums.size()){
            ans.push_back(nums);
            return;
        }

        for(int j = index; j < nums.size(); j++){

            swap(nums[index], nums[j]);

            solve(nums, ans, index + 1);

            // backtrack 
            swap(nums[index], nums[j]);

        }

    }
    vector<vector<int>> permute(vector<int>& nums) {
        
        vector<vector<int>> ans;
        
        vector<int> temp;
        solve(nums, ans, 0);

        return ans;

    }
};

/**

nums = [1,2,3]

We need to generate all possible arrangements of the given numbers.

My approach is to use backtracking. At every recursive call, 
I decide which number should occupy the current index.

I iterate through all the remaining numbers, 
swap each one into the current position, and recursively solve for the next position.

Once I finish exploring that choice, I swap the elements back to restore the original array. This allows me to explore other possibilities

**/