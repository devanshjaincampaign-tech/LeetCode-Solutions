class Solution {
private:
    bool dfs(int row, int col, int wordindex, string& word, vector<vector<char>>& board) {
        int rows = board.size();
        int cols = board[0].size();

        if (row < 0 || row >= rows || col < 0 || col >= cols || board[row][col] != word[wordindex]) {
            return false;
        }
        if (wordindex == static_cast<int>(word.size()) - 1) {
            return true;
        }

        char saved = board[row][col];
        board[row][col] = '#';

        bool found =
            dfs(row + 1, col, wordindex + 1, word, board) ||
            dfs(row - 1, col, wordindex + 1, word, board) ||
            dfs(row, col + 1, wordindex + 1, word, board) ||
            dfs(row, col - 1, wordindex + 1, word, board);

        board[row][col] = saved;
        return found;
    }

public:
    bool exist(vector<vector<char>>& board, string word) {
        if (board.empty() || board[0].empty() || word.empty()) {
            return false;
        }

        int rows = board.size();
        int cols = board[0].size();

        for (int row = 0; row < rows; row++) {
            for (int col = 0; col < cols; col++) {
                if (dfs(row, col, 0, word, board)) { // ✅ col
                    return true;
                }
            }
        }

        return false;
    }
};
