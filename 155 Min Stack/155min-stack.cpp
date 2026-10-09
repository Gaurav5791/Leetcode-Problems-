class MinStack {


public:
    vector<int>hello;
    int size;
    vector<long long>stack;
    long long  min;
    MinStack() {
         size=0;
        vector<int>hello;
         min=UINT_MAX;
        
        
    }
    
    void push(int value) {
     
        hello.push_back(value);
        if(value<=min){
            stack.push_back(value);
            min=value;
        }

    
        
    }
    
    void pop() {
         if(stack.empty()){
        return; }
        
        if(stack.back()==hello.back()){
            stack.pop_back();}
            if(stack.empty()){min=UINT_MAX;}
            else{min=stack.back();}
        hello.pop_back();
        
    }
    
    int top() {
        if(!hello.empty()){
        return  hello.back();
    }
    return 0;}
    int getMin() {
        if(!hello.empty()){
        return stack.back();
        }
        return 0;
        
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