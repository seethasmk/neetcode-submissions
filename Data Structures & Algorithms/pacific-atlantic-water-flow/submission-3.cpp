class Solution {
    int dirs[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int rows = heights.size();
        int cols = heights[0].size();
        vector<vector<bool>> pac(rows, vector<bool>(cols, false));
        vector<vector<bool>> atl(rows, vector<bool>(cols, false));
        for(int i=0; i < rows; i++){
            dfs(pac, heights, i, 0);
            dfs(atl, heights, i, cols-1);
        }
        for(int j=0; j < cols; j++){
            dfs(pac, heights, 0, j);
            dfs(atl, heights, rows-1, j);
        }
        vector<vector<int>> res;
        for(int i=0; i < rows; i++){
            for(int j=0; j < cols; j++){
                if(pac[i][j] && atl[i][j]){
                    res.push_back({i,j});
                }
            }
        }
        return res;
    }
    void dfs(vector<vector<bool>>& state, vector<vector<int>>& heights, int i, int j){
        state[i][j] = true;
        for(auto &d: dirs){
            int nr = i + d[0];
            int nc = j + d[1];
            if(nr >=0 && nr < heights.size() && nc >=0 && nc < heights[0].size() && heights[nr][nc] >= heights[i][j] && !state[nr][nc]){
                dfs(state, heights, nr , nc);
            }
        }
    }
};
