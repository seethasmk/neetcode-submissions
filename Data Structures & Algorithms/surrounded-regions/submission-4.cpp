class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int rows = board.size();
        int cols = board[0].size();
        for(int i=0; i < rows; i++){
            for(int j=0; j < cols; j++){
                if((i == 0 || j == 0 || i == rows-1 || j == cols-1) && board[i][j] == 'O'){
                    dfs(board, i , j);
                }
            }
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
