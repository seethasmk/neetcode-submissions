class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        int count = 0;
        vector<vector<int>> adj(n);
        vector<bool> visited(n, false);
        for(auto &p: edges){
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }
        for(int i=0; i < n ; i++){
            if(!visited[i]){
                count++;
                bfs(i, adj, visited);
            }
        }
        return count;
    }
    void bfs(int node, vector<vector<int>>& adj, vector<bool>& visited){
        queue<int> q;
        q.push(node);
        visited[node] = true;
        while(!q.empty()){
            int cur = q.front();
            q.pop();
            for(auto &p : adj[cur]){
                if(!visited[p]){
                    visited[p] = true;
                    q.push(p);
                }
            }
        }
    }
};
