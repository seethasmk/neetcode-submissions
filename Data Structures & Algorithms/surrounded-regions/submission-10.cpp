class Solution {
public:
    void solve(vector<vector<char>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        queue<pair<int, int>> q;
        for(int i=0; i < rows; i++){
            if(grid[i][0] == 'O'){
                grid[i][0] = 'S';
                q.push({i,0});
            }
            if(grid[i][cols-1] == 'O'){
                grid[i][cols-1] = 'S';
                q.push({i, cols-1});
            }
        }
        for(int j=0; j < cols; j++){
            if(grid[0][j] == 'O'){
                grid[0][j] = 'S';
                q.push({0, j});
            }
            if(grid[rows-1][j] == 'O'){
                grid[rows-1][j] = 'S';
                q.push({rows-1, j});
            }
        }
        vector<pair<int, int>> dirs = {{0,1},{1,0},{0,-1},{-1,0}};
        while(!q.empty()){
            auto [r,c] = q.front();
            q.pop();
            for(auto& d : dirs){
                int nr = r + d.first;
                int nc = c + d.second;
                if(nr >=0 && nr < rows && nc >=0 && nc < cols && grid[nr][nc] == 'O'){
                    grid[nr][nc] = 'S';
                    q.push({nr, nc});
                }
            }
        }
        for(int i=0; i < rows; i++){
            for(int j=0; j < cols; j++){
                if(grid[i][j] == 'O')grid[i][j] = 'X';
                else if(grid[i][j] == 'S')grid[i][j] = 'O';
            }
        }
    }
};
