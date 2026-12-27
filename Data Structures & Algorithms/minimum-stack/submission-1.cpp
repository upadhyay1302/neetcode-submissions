class MinStack {
public:
    vector<int> mainStack;
    vector<int> minStack;
    MinStack() {
        
    }
    
    void push(int val) {
        mainStack.push_back(val);

        if(minStack.empty() || minStack.back() >= val){
            minStack.push_back(val);
        }
        else{
            minStack.push_back(minStack.back());
        }
    }
    
    void pop() {
        mainStack.pop_back();
        minStack.pop_back();
    }
    
    int top() {
        return mainStack.back();
    }
    
    int getMin() {
        return minStack.back();
    }
};
