class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int rows = board.size();
        int cols = board[0].size();
        for(int i=0; i < rows; i++){
            if(board[i][0] == 'O')dfs(board, i, 0);
            if(board[i][cols-1] == 'O')dfs(board, i, cols-1);
        }
        for(int j=0; j < cols; j++){
            if(board[0][j] == 'O')dfs(board, 0, j);
            if(board[rows-1][j] == 'O')dfs(board, rows-1, j);
        }
        for(int i=0; i < rows; i++){
            for(int j=0; j < cols; j++){
                if(board[i][j] == 'O')board[i][j] = 'X';
                else if(board[i][j] == 'S')board[i][j] = 'O';
            }
        }
    }
    void dfs(vector<vector<char>>& boards, int i, int j){
        if(i < 0 || i >= boards.size() || j < 0 || j >= boards[0].size() || boards[i][j] != 'O')return;
        boards[i][j] = 'S';
        dfs(boards, i+1, j);
        dfs(boards, i-1, j);
        dfs(boards, i, j-1);
        dfs(boards, i ,j+1);
    }
};
