class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int rows = board.size();
        int cols = board[0].size();
        queue<pair<int,int>> q;
        int dirs[4][2] = {{0,1},{1,0},{0,-1},{-1,0}};

        for(int i=0; i < rows; i++){
            if(board[i][0] == 'O'){
                board[i][0] = 'S';
                q.push({i, 0});
            }
            if(board[i][cols-1] == 'O'){
                board[i][cols-1] = 'S';
                q.push({i, cols-1});
            }
        }

        for(int j=0; j < cols; j++){
            if(board[0][j] == 'O'){
                board[0][j] = 'S';
                q.push({0, j});
            }
            if(board[rows-1][j] == 'O'){
                board[rows-1][j] = 'S';
                q.push({rows-1, j});
            }
        }

        while(!q.empty()){
            auto [r,c] = q.front();
            q.pop();
            for(auto& d: dirs){
                int nr = r + d[0];
                int nc = c + d[1];
                if(nr >=0 && nr < rows && nc >=0 && nc < cols && board[nr][nc] == 'O'){
                    board[nr][nc] = 'S';
                    q.push({nr, nc});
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
};
