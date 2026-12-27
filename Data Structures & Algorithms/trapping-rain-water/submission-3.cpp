class Solution {
public:
    
    vector<int> solve1(vector<int> nums){

    vector<int> ans(nums.size());

    int maxi = 0;

    for(int i = nums.size() - 1; i >= 0; i--){

        maxi = max(maxi, nums[i]);

        ans[i] = maxi;
    }

    return ans;
}

    vector<int> solve2(vector<int> nums){

    vector<int> ans(nums.size());

    int maxi = 0;

    for(int i = 0; i < nums.size(); i++){

        maxi = max(maxi, nums[i]);

        ans[i] = maxi;
    }

    return ans;
}

    int trap(vector<int>& height) {
        
        int n = height.size();

        int res = 0;

        vector<int> rightMaxElement = solve1(height);
        vector<int> leftMaxElement = solve2(height);

        for(int i = 0; i < n; i++){
            
            int leftMax = leftMaxElement[i];
            int rightMax = rightMaxElement[i];

            res += min(leftMax, rightMax) - height[i];
        }

        return res;
    }
};
