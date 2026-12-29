class Solution {
public:
    int ans = 0;
    void solve(int row, int n,
               unordered_set<int>& cols,
               unordered_set<int>& diag,
               unordered_set<int>& antiDiag) {
        if (row == n) {
            ans++;
            return;
        }
        for (int col = 0; col < n; col++) {
            if (cols.count(col) ||
                diag.count(row - col) ||
                antiDiag.count(row + col)) {
                continue;
            }
            cols.insert(col);
            diag.insert(row - col);
            antiDiag.insert(row + col);
            solve(row + 1, n, cols, diag, antiDiag);
            cols.erase(col);
            diag.erase(row - col);
            antiDiag.erase(row + col);
        }
    }
    int totalNQueens(int n) {
        unordered_set<int> cols;
        unordered_set<int> diag;
        unordered_set<int> antiDiag;
        solve(0, n, cols, diag, antiDiag);
        return ans;
    }
};