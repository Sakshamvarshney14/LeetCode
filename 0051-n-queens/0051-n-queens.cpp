class Solution {
public:
    vector<vector<string>> ans;
    void solve(int row,
               int n,
               vector<string>& board,
               unordered_set<int>& cols,
               unordered_set<int>& diag,
               unordered_set<int>& antiDiag) {
        if (row == n) {
            ans.push_back(board);
            return;
        }
        for (int col = 0; col < n; col++) {
            if (cols.count(col) ||
                diag.count(row - col) ||
                antiDiag.count(row + col)) {
                continue;
            }
            board[row][col] = 'Q';
            cols.insert(col);
            diag.insert(row - col);
            antiDiag.insert(row + col);
            solve(row + 1, n,
                  board,
                  cols,
                  diag,
                  antiDiag);
            board[row][col] = '.';
            cols.erase(col);
            diag.erase(row - col);
            antiDiag.erase(row + col);
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n, '.'));
        unordered_set<int> cols;
        unordered_set<int> diag;
        unordered_set<int> antiDiag;
        solve(0, n,
              board,
              cols,
              diag,
              antiDiag);
        return ans;
    }
};