class Solution {
    int dirs[4][2] = {{0,1},{1,0},{0,-1},{-1,0}};

public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int rows = heights.size();
        int cols = heights[0].size();
        vector<vector<bool>> pac(rows, vector<bool>(cols, false));
        vector<vector<bool>> atl(rows, vector<bool>(cols, false));
        queue<pair<int, int>> pq, aq;
        for(int i=0; i < rows; i++){
            pac[i][0] = true;
            pq.push({i, 0});
            atl[i][cols-1] = true;
            aq.push({i, cols-1});
        }
        for(int j=0; j < cols; j++){
            pac[0][j] = true;
            pq.push({0, j});
            atl[rows-1][j] = true;
            aq.push({rows-1, j});
        }
        bfs(heights, pac, pq);
        bfs(heights, atl, aq);
        vector<vector<int>> res;
        for(int i=0; i < rows; i++){
            for(int j=0; j <cols; j++){
                if(pac[i][j] && atl[i][j])res.push_back({i,j});
            }
        }
        return res;
    }

    void bfs(vector<vector<int>>& heights, vector<vector<bool>>& visited, queue<pair<int, int>>& q){
        int rows = heights.size();
        int cols = heights[0].size();
        while(!q.empty()){
            auto [r,c] = q.front();
            q.pop();
            for(auto& d: dirs){
                int nr = r + d[0];
                int nc = c + d[1];
                if(nr >=0 && nr < rows && nc >=0 && nc < cols && !visited[nr][nc] && heights[nr][nc] >= heights[r][c]){
                    visited[nr][nc] = true;
                    q.push({nr, nc});
                }
            }
        }
    }
};
