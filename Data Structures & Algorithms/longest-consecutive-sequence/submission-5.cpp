class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]]++;
        }

        int count = 0;

        for(int i = 0; i < nums.size(); i++){
            

            int curr = nums[i];

            if(mp.find(curr - 1) == mp.end()){
                
                int localCount = 1;

                while(mp.find(curr + 1) != mp.end()){
                    localCount++;
                    curr++;
                }

                count = max(count, localCount);
            }

        }
        return count;
    }
};
