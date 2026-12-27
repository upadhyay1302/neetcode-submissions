class MyQueue {
public:
    stack<int> mainStack;
    stack<int> helperStack;
    MyQueue() {
        
    }
    
    void push(int x) {
        while(!mainStack.empty()){
            int toRemove = mainStack.top();
            helperStack.push(toRemove);
            mainStack.pop();
        }

        mainStack.push(x);

        while(!helperStack.empty()){
            int toAdd = helperStack.top();
            helperStack.pop();
            mainStack.push(toAdd);
        }
    }
    
    int pop() {
        int remove = mainStack.top();
        mainStack.pop();
        return remove;
    }
    
    int peek() {
        return mainStack.top();
    }
    
    bool empty() {
        if(mainStack.size() == 0) return true;
        else return false;
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */