class Solution {
public:
    int m, n;
    int dr[4] = {-1, 0, 1, 0};
    int dc[4] = {0, 1, 0, -1};

    bool dfs(vector<vector<char>>& board, string& word, int r, int c, int k) {
        if (k == word.size()) return true;                    // matched every letter

        if (r < 0 || r >= m || c < 0 || c >= n) return false; // outside the grid
        if (board[r][c] != word[k]) return false;             // wrong letter (or already visited)

        char saved = board[r][c];
        board[r][c] = '#';                                    // CHOOSE: mark visited

        bool found = false;
        for (int d = 0; d < 4; d++) {
            if (dfs(board, word, r + dr[d], c + dc[d], k + 1)) {  // EXPLORE the next letter
                found = true;
                break;                                        // one path is enough
            }
        }

        board[r][c] = saved;                                  // UNCHOOSE: unmark
        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {
        m = board.size();
        n = board[0].size();
        for (int r = 0; r < m; r++)
            for (int c = 0; c < n; c++)
                if (dfs(board, word, r, c, 0)) return true;   // try every starting cell
        return false;
    }
};