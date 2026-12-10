class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<vector<int> > rows(9, vector<int>(10, 0)); 
        vector<vector<int> > columns(9, vector<int>(10, 0)); 
        int boxes[3][3][10] = {};  
        
        for (int i = 0; i < 9; i++) { // column and row number 
            for (int j = 0; j < 9; j++) { //going through a specific row 
                if (board[i][j] == '.') continue; 
                if (rows[i][board[i][j] - '0'] == 0) rows[i][board[i][j] - '0']++; 
                else return false; 
            }  
            for (int j = 0; j < 9; j++) { //going through a specific row 
                if (board[j][i] == '.') continue; 
                if (columns[i][board[j][i] - '0'] == 0) columns[i][board[j][i] - '0']++; 
                else return false; 
            } 
        } 
        for (int i = 0; i < 3; i++) { //row i
            for (int j = 0; j < 3; j++) { // column j 
                for (int ki = 3 * i; ki < 3 * (i + 1); ki++) {
                    for (int kj = 3 * j; kj < 3 * (j + 1); kj++) {
                        if (board[ki][kj] == '.') continue; 
                        if (boxes[i][j][board[ki][kj] - '0'] == 0) boxes[i][j][board[ki][kj] - '0']++; 
                        else return false; 
                    }
                }
            }
        }
        return true;  
    }
};
