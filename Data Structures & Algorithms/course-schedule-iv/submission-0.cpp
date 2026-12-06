class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        vector<vector<int>> adj(numCourses);
        vector<vector<bool>> reach(numCourses, vector<bool>(numCourses, false));
        for(auto&p: prerequisites){
            adj[p[0]].push_back(p[1]);
        }
        for(int i=0; i < numCourses; i++){
            dfs(i, i, adj, reach);
        }
        vector<bool> res(queries.size(), false);
        int i =0;
        for(auto& p: queries){
            res[i] = reach[p[0]][p[1]];
            i++;
        }
        return res;
    }
    void dfs(int start, int cur, vector<vector<int>>& adj, vector<vector<bool>>& reach){
        for(auto& p: adj[cur]){
            if(!reach[start][p]){
                reach[start][p] = true;
                dfs(start, p, adj, reach);
            }
        }
    }
};