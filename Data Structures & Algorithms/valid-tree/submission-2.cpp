class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() != n-1)return false;
        vector<vector<int>> adj(n);
        vector<bool> visited(n, false);
        for(auto&p: edges){
            adj[p[1]].push_back(p[0]);
            adj[p[0]].push_back(p[1]);
        }
        int c = dfs(0, adj, visited);
        return c == n;
    }

    int dfs(int node, vector<vector<int>>& adj, vector<bool>& visited){
        visited[node] = true;
        int c = 1;
        for(auto& p: adj[node]){
            if(!visited[p]) c+=dfs(p, adj, visited);
        }
        return c;
    }
};
