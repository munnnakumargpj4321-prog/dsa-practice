class CustomStack {
    vector<int>v;
    int top;
    int maxsize;
public:
    CustomStack(int maxSize) {
        v.resize(maxSize);
        top=-1;
        maxsize=maxSize;
    }
    
    void push(int x) {
        if(top!=maxsize-1){
            top++;
            v[top]=x;
        }
    }
    
    int pop() {
        if(top!=-1){
            int temp=v[top];
            top--;
            return temp;
        }
        return -1; 
    }
    
    void increment(int k, int val) {
        // int top2=top;
        if(top+1<=k){
            int i=0;
            while(i<=top){
                v[i]=v[i]+val;
                i++;
            }
        }else{
            while(k>0){
                v[k-1]=v[k-1]+val;
                k--;
            }
        }
    }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 * CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */