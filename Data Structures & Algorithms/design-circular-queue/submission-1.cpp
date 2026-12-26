class MyCircularQueue {
public:
    vector<int> nums;
    int size = 0;
    MyCircularQueue(int k) {
        size = k;
    }
    
    bool enQueue(int value) {
        
        if(nums.size() == size) return false;
        nums.push_back(value);
        return true;
    }
    
    bool deQueue() {
        if(nums.size() == 0) return false;
        nums.erase(nums.begin());
        return true;
    }
    
    int Front() {
        if(nums.size() == 0) return -1;

        return nums.front();
    }
    
    int Rear() {
        if(nums.size() == 0) return -1;

        return nums.back();
        
    }
    
    bool isEmpty() {
        return nums.size() == 0;
    }
    
    bool isFull() {
        return nums.size() == size;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */