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
        dfs(0, adj, visited);
        int count = 0;
        for(bool v: visited){
            if(v)count++;
        }
        return count == n;
    }

    void dfs(int node, vector<vector<int>>& adj, vector<bool>& visited){
        visited[node] = true;
        for(auto& p: adj[node]){
            if(!visited[p])dfs(p, adj, visited);
        }
    }
};
