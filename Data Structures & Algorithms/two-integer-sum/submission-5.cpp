class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int,int>mp;

        vector<int> ans;

        for(int i = 0; i < nums.size(); i++){

            int curr = nums[i];

            int needed = target - curr;

            if(mp.find(needed) != mp.end()){
                ans.push_back(mp[needed]);
                ans.push_back(i);
                return ans;
            }
            mp[curr] = i;
        }

        ans.push_back(-1);
        ans.push_back(-1);
        return ans;
        
    }
};
