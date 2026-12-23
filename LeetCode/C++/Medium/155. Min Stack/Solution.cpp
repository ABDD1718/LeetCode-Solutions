class MinStack {
public:
    vector<pair<int, int>> v;
    MinStack() {
        int value;
    }
    
    void push(int value) {
        if (v.empty()) {
            v.push_back({value, value});
        } else {
            v.push_back({value, min(value, v.back().second)});
        }                                               
    }
    
    void pop() {
        if (!v.empty()) {
            v.pop_back();
        }
        else {
            throw runtime_error("Stack is empty");
        }
    }
    
    int top() {
        if (!v.empty()) {
            return v.back().first;
        } else {
            throw runtime_error("Stack is empty");
        }
    }
    
    int getMin() {
        if (!v.empty()) {
            return v.back().second;
        } else {
            throw runtime_error("Stack is empty");
        }
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */