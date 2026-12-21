class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        
        vector<int> ans;
        unordered_map<int, int> mp;
        int maxi = INT_MIN;
        for(int i = 0; i < k; i++){
            mp[nums[i]]++;
            maxi = max(maxi, nums[i]);
        }

        ans.push_back(maxi);

        for(int i = k; i < nums.size(); i++){

            maxi = INT_MIN;

            int toAdd = nums[i];
            int toRemove = nums[i - k];

            // cout << k << " ," << i-k << endl;

            mp[toRemove]--;

            if(mp[toRemove] == 0){
                mp.erase(toRemove);
            }

            mp[toAdd]++;

            for(auto p : mp){
                maxi = max(maxi, p.first);
            }

            ans.push_back(maxi);

        }


        return ans;
    }
};
