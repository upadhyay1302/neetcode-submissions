class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>> maxHeap;

        unordered_map<int, int> mp;

        vector<int> ans;

        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]]++;
        }

        for(auto p : mp){
            maxHeap.push({p.second, p.first});
        }

        for(int i = 0; i < k; i++){
            ans.push_back(maxHeap.top().second);
            maxHeap.pop();
        }
        return ans;
    }
};
