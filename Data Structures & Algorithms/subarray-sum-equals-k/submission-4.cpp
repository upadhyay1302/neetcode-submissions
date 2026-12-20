class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mp;

        int count = 0;

        int currSum = 0;

        mp[0] = 1;

        for(int i = 0; i < nums.size(); i++){
            currSum += nums[i];

            int needed = currSum - k;

            count += mp[needed];

            mp[currSum]++;

        }
        return count;
    }
};