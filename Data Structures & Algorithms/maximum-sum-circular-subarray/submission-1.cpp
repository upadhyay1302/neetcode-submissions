class Solution {
public:
    void rotate(vector<int> &nums, vector<int>&temp, int k){

        int n = nums.size();

        for(int i = 0; i < n; i++){

            temp[(i + k ) % n] = nums[i];
        }

    }

    int kadane(vector<int> temp){

        int ans = INT_MIN;
        int currSum = 0;
        
        for(int i = 0; i < temp.size(); i++){

            currSum += temp[i];

            ans = max(ans, currSum);

            if(currSum < 0){
                currSum = 0;
            }
        }
        return ans;
    }
    int maxSubarraySumCircular(vector<int>& nums) {
        
        int n = nums.size();

        int ans = INT_MIN;
        for(int i =0; i < nums.size(); i++){
            vector<int> temp(n);

            rotate(nums, temp, i);

            int localMax = kadane(temp);
            ans = max(ans, localMax);
        }

        return ans;
    }
};