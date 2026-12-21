class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        
        priority_queue<pair<int,int>> maxHeap;

        for(int i = 0; i < arr.size(); i++){

            int diff = abs(arr[i] - x);
            maxHeap.push({diff, arr[i]});

            if(maxHeap.size() > k){
                maxHeap.pop();
            }
        }

        vector<int> ans;

        for(int i = 0; i < k; i++){
            ans.push_back(maxHeap.top().second);
            maxHeap.pop();
        }

        sort(ans.begin(), ans.end());
        return ans;

    }
};