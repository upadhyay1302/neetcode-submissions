class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map<int,int> mp;

        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]]++;
        }

        vector<pair<int,int>> pairs;

        for(auto p : mp){
            pairs.push_back({p.second, p.first});
        }

        sort(pairs.begin(), pairs.end(), greater<>());

        vector<int> ans;

        for(int i = 0; i < k; i++){
            ans.push_back(pairs[i].second);
        }
        return ans;

        
    }
};
