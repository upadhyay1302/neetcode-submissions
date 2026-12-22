class KthLargest {
private:
    priority_queue<int, vector<int>, greater<int>> minHeap;
    int minHeapsize;
public:
    KthLargest(int k, vector<int>& nums) {

        minHeapsize = k;
        
        for(int i = 0; i < nums.size(); i++){
            minHeap.push(nums[i]);

            if(minHeap.size() > k){
                minHeap.pop();
            }
        }
    }
    
    int add(int val) {
        minHeap.push(val);
        if(minHeap.size() > minHeapsize){
            minHeap.pop();
        }
        return minHeap.top();
    }
};
