#define mp make_pair
#define ff first
#define ss second 
#define pii pair<int,int> 
class MinStack {
public:
    stack<pii> s; // val, maxValSoFar 
    MinStack() {
        
    }
    
    void push(int val) {
        if (!s.empty()) s.push( mp(val, min(s.top().ss, val) ) ); 
        else s.push(mp(val, val));  
    }
    
    void pop() {
        s.pop(); 
    }
    
    int top() {
        return s.top().ff;  
    }
    
    int getMin() {
        return s.top().ss; 
    }
};
