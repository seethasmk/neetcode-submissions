class Solution {
    vector<pair<int, int>> dirs = {{0,1},{1,0},{0,-1},{-1,0}};
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int maxArea = 0;
        for(int i=0; i < rows; i++){
            for(int j=0; j < cols; j++){
                if(grid[i][j] == 1){
                    int area = bfs(grid, i, j);
                    maxArea = max(area, maxArea);
                }
            }
        }
        return maxArea;
    }
    int bfs(vector<vector<int>>& grid, int i, int j){
        queue<pair<int, int>> q;
        q.push({i, j});
        grid[i][j] = 0;
        int area = 1;
        while(!q.empty()){
            auto [r,c] = q.front();
            q.pop();
            for(auto &d: dirs){
                int nr = r+ d.first;
                int nc = c + d.second;
                if(nr >=0 && nr < grid.size() && nc >=0 && nc < grid[0].size() && grid[nr][nc] == 1){
                    grid[nr][nc] = 0;
                    q.push({nr, nc});
                    area++;
                }
            }
        }
        return area;
    }
};
