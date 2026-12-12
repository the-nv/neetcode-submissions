class MinStack {
private:
    vector<int> stack_;
    vector<int> minStack_;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        stack_.push_back(val);
        if(minStack_.size() == 0)
            minStack_.push_back(val);
        else if(minStack_[minStack_.size() - 1] > val)
            minStack_.push_back(val);
        else minStack_.push_back(minStack_[minStack_.size() - 1]);
    }
    
    void pop() {
        stack_.pop_back();
        minStack_.pop_back();
    }
    
    int top() {
        return stack_[stack_.size() - 1];
    }
    
    int getMin() {
        return minStack_[minStack_.size() - 1];
    }
};
