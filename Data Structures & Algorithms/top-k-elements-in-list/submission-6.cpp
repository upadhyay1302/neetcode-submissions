class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;

        unordered_map<int,int> mp;

        vector<int> ans;

        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]]++;
        }

        for(auto p : mp){
            minHeap.push({p.second, p.first});
            if(minHeap.size() > k) minHeap.pop();
        }

        for(int i = 0; i < k; i++){
            ans.push_back(minHeap.top().second);
            minHeap.pop();
        }
        return ans;

    }
};

/**


minheap of size k 
nums = [1,2,2,3,3,3]

1 - 1
2 - 2
3 - 3

minheap  2 - 2, 3-3
**/