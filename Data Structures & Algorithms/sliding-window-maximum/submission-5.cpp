class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        
        map<int,int> mp;

        vector<int> ans;

        for(int i = 0; i < k; i++){
            mp[nums[i]]++;
        }
        auto last = mp.rbegin() -> first;

        ans.push_back(last);

        for(int i = k; i < nums.size(); i++){
            int toRemove = nums[i - k];
            int toAdd = nums[i];

            mp[toRemove]--;

            if(mp[toRemove] == 0){
                mp.erase(toRemove);
            }

            mp[toAdd]++;

            auto last = mp.rbegin() -> first;
            ans.push_back(last);
        }
        return ans;
    }
};
