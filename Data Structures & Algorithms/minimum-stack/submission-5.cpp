class MinStack {
private:
    stack<int> myStack;
    stack<int> minStack;

public:
    MinStack() {
        // No need to declare anything here if stacks are already members
    }
    
    void push(int val) {
        myStack.push(val);
        if (minStack.empty()) {
            minStack.push(val);
        } else {
            minStack.push(min(val, minStack.top()));
        }
    }
    
    void pop() {
        myStack.pop();
        minStack.pop();
    }
    
    int top() {
        return myStack.top();
    }
    
    int getMin() {
        return minStack.top();
    }
};
