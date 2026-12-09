class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<vector<bool>> mark(27, vector<bool>(9, false));

        for(int i = 0; i < 9; i++) {
            for(int j = 0; j < 9; j++) {
                if(board[i][j] != '.') {
                    if(mark[i][board[i][j] - '1'] == true || mark[9 + j][board[i][j] - '1'] == true || mark[18 + 3 * ((i) / 3) + (j / 3)][board[i][j] - '1'] == true)
                        return false;
                
                    mark[i][board[i][j] - '1'] = true;
                    mark[9 + j][board[i][j] - '1'] = true;
                    mark[18 + 3 * ((i) / 3) + (j / 3)][board[i][j] - '1'] = true;
                }
            }
        }

        return true;
    }
};
