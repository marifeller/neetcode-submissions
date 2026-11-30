class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for (unsigned int row = 0; row < 9; row++) {
            set<int> seen;

            for (unsigned int i = 0; i < 9; i++) {
                if (board[row][i] == '.') continue;
                if (seen.count(board[row][i])) return false;
                seen.insert(board[row][i]);
            }
        }

        for (unsigned int col = 0; col < 9; col++) {
            unordered_set<int> seen;

            for (unsigned int i = 0; i < 9; i++) {
                if (board[i][col] == '.') continue;
                if (seen.count(board[i][col])) return false;
                seen.insert(board[i][col]);
            }
        }

        for (unsigned int box = 0; box < 9; box++) {
            unordered_set<int> seen;

            for (unsigned int i = 0; i < 3; i++) {
                for (unsigned int j = 0; j < 3; j++) {
                    unsigned int iBox = i + (box / 3) * 3;
                    unsigned int jBox = j + (box % 3) * 3;

                    if (board[iBox][jBox] == '.') continue;
                    if (seen.count(board[iBox][jBox])) return false;

                    seen.insert(board[iBox][jBox]);
                }
            }
        }

        return true;
    }
};
