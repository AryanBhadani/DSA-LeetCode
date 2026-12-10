class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;

        vector<int> p(n);
        for(int i = 0; i < n; i++)
            p[i] = i;

        do {
            vector<string> board(n, string(n, '.'));
            bool valid = true;

            for(int i = 0; i < n; i++) {
                for(int j = i + 1; j < n; j++) {
                    if(abs(i-j) == abs(p[i]-p[j])) {
                        valid = false;
                        break;
                    }
                }
                if(!valid) break;
            }

            if(valid) {
                for(int i = 0; i < n; i++)
                    board[i][p[i]] = 'Q';

                ans.push_back(board);
            }

        } while(next_permutation(p.begin(), p.end()));

        return ans;
    }
};