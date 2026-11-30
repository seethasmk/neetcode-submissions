class Solution {
    static constexpr int dirs[4][2] = {{0,1},{1,0},{-1,0},{0,-1}};
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int rows = heights.size();
        int cols = heights[0].size();
        vector<vector<int>> state(rows, vector<int> (cols, 0));
        for(int c =0; c < cols; c++){
            dfs(heights, state, 0, c, 1);
            dfs(heights, state, rows-1, c, 2);
        }
        for(int r = 0; r < rows; r++){
            dfs(heights, state, r, 0, 1);
            dfs(heights, state, r, cols-1, 2);
        }
        vector<vector<int>> res;
        for(int i=0; i < rows; i++){
            for(int j=0; j < cols; j++){
                if(state[i][j] == 3)res.push_back({i,j});
            }
        }
        return res;
    }
    void dfs(vector<vector<int>>& heights, vector<vector<int>>& state, int r, int c, int bit){
        state[r][c] |= bit;
        for(auto& d: dirs){
            int nr = r + d[0];
            int nc = c + d[1];
            if(nr >=0 && nr < heights.size() && nc >=0 && nc < heights[0].size() && !(state[nr][nc]&bit) && heights[nr][nc] >= heights[r][c]){
                dfs(heights, state, nr, nc, bit);
            }
        }
    }
};
