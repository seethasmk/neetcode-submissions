class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        vector<vector<int>> adj(numCourses);
        vector<vector<bool>> reach(numCourses, vector<bool>(numCourses, false));
        for(auto&p : prerequisites){
            adj[p[0]].push_back(p[1]);
        }
        for(int i=0; i < numCourses; i++){
            bfs(i, adj, reach);
        }
        vector<bool> res;
        for(auto& p: queries){
            res.push_back(reach[p[0]][p[1]]);
        }
        return res;
    }
    void bfs(int start, vector<vector<int>>& adj, vector<vector<bool>>& reach){
        queue<int> q;
        q.push(start);
        while(!q.empty()){
            int cur = q.front();
            q.pop();
            for(auto& p: adj[cur]){
                if(!reach[start][p]){
                    reach[start][p] = true;
                    q.push(p);
                }
            }
        }
    }
};