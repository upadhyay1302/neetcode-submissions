class KthLargest {
private:
    vector<int> ans;
    int remove;

public:
    KthLargest(int k, vector<int>& nums) {
        for(int i = 0; i < nums.size(); i++){
            ans.push_back(nums[i]);
        }

        remove = k;
    }
    
    int add(int val) {
        
        ans.push_back(val);

        sort(ans.begin(), ans.end());

        return ans[ans.size() - remove];
    }
};
