#define mp make_pair 
#define pii pair<int,int> 
class CountSquares {
public:
    int freq[1001][1001] = {}; 
    CountSquares() {
        
    }
    
    void add(vector<int> point) {
        //freq[mp(point[0], point[1])]++; // doesnt matter if we swap values or not 
        freq[point[0]][point[1]]++; 
    }  
    bool inbounds(int r, int c) {
        return r >= 0 && c >= 0 && r <= 1000 && c <= 1000; 
    }
    int count(vector<int> point) { 
        int res = 0; 
        int dr[4] = {-1, 1, 1, -1}; 
        int dc[4] = {-1, 1, -1, 1}; 
        for (int i = 0; i < 4; i++) {
            int row = dr[i] + point[0], col = point[1] + dc[i]; 
            while (inbounds(row, col)) { 
                // if (freq[row][col] * freq[row][point[1]] * freq[point[0]][col] > 0) cout << freq[row][col] * freq[row][point[1]] * freq[point[0]][col] << endl; 
                res += freq[row][col] * freq[row][point[1]] * freq[point[0]][col]; 
                row += dr[i], col += dc[i]; 
            }
        }
        return res; 
    }
};
