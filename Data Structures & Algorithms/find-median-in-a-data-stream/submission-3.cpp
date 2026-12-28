class MedianFinder {
public:
    priority_queue<int, vector<int>, greater<int>> minHeap;
    priority_queue<int> maxHeap;

    double median;
    MedianFinder() {
        median = 0.0;
    }
    
    void addNum(int num) {
        
        // maxHeap.size() == minHeap.size()

        if(maxHeap.size() == minHeap.size()){
            if(num > median){
                minHeap.push(num);
                median = minHeap.top();
            }
            else{
                maxHeap.push(num);
                median = maxHeap.top();
            }
        }

        // maxHeap.size() > minHeap.size()
        else if(maxHeap.size() == minHeap.size() + 1){
            if(num > median){
                minHeap.push(num);
                median = (maxHeap.top() + minHeap.top()) / 2.0;
            }
            else{
                int element = maxHeap.top();
                maxHeap.pop();
                minHeap.push(element);
                maxHeap.push(num);
                median = (maxHeap.top() + minHeap.top()) / 2.0;
            }
        }

        // minHeap.size() > maxHeap.size()
        else if(maxHeap.size() + 1 == minHeap.size()){
            if(num > median){
                int element = minHeap.top();
                minHeap.pop();
                maxHeap.push(element);
                minHeap.push(num);
                median = (maxHeap.top() + minHeap.top()) / 2.0;
            }
            else{
                maxHeap.push(num);
                median = (maxHeap.top() + minHeap.top()) / 2.0;
            }
        }
    }
    
    double findMedian() {
        return median;
        
    }
};

/**
[1,2,3,4,5,6,7,8]
median
    = even length = mean of middle two ints
    - odd length = middle value

- the place where we store the ints should be sorted


- numbers we asked to add , addNum(int num) , range 
- findMedian() valid calls
- equal calls to findMedian and addNum


which data stucture ? 
- 1. we have ato access the middle elements and also when we sort our dat astructures

we 100% need some kind of sorting

1. vector<int> 
    - addNum() keep assing the ints to the back of the vector 

    - findMedian() i can do a sort and then check the length of the vector and decidie wehater to do the ven case or odd case

    nlogn if we have 1000 calls to findMedian() then we take 1000 . nlogn time 

2. because the real problem is doing sort so many times 
    - why use the conept of priority queues or heaps
    two types - maxheap or minheap maybe both



**/