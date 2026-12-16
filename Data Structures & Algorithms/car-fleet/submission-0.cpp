class Solution {
public:
    struct car {
        int pos, speed; 
        car(int a, int b) {
            pos = a, speed = b; 
        }
    }; 

    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<car> c; 
        int n = position.size(); 
        for (int i = 0; i < n; i++) {
            c.push_back(car(position[i], speed[i])); 
        }
        sort(c.begin(), c.end(), [](car a, car b) {
            return a.pos > b.pos;
        });
        stack<double> s; 
        for (car i : c) { 
            double k = (double) (target - i.pos) / i.speed; 
            if (!s.empty() && k <= s.top()) {
                continue; 
            }
            s.push(k);
        }
        return s.size(); 
    }
};
