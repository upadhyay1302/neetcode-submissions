class KthLargest {
public:
    priority_queue<int, vector<int>, greater<int>> minHeap;
    int size;
    KthLargest(int k, vector<int>& nums){

        for(int i = 0; i < nums.size(); i++){
            minHeap.push(nums[i]);

            if(minHeap.size() > k) minHeap.pop();
        }
        size = k;
    }
    
    int add(int val) {
        
        minHeap.push(val);
        if(minHeap.size() > size){
            minHeap.pop();
        }

        return minHeap.top();
    }
};

/**

kth largest element 
- data is not  sorted

1. maintina a vector<int> and each time add is called is push the input val intot he vector 
    - then sort it 
        - and return the kth largest element 

    1 0 3 2 5
    [0, 1, 2, 3, 5] kth largest return nums[nums.size() - k ]

2. k th largest element 
    - maxHeap 
        maxHeap.top() - largest element and not the kth largest so i essentially i could copy over element in  another vector until i reach k and then copy them back into the maxHeap

3. minHeap of size k 
 

**/