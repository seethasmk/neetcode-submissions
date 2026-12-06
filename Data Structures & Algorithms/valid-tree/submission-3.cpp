class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() != n-1)return false;
        vector<vector<int>> adj(n);
        vector<bool> visited(n, false);
        for(auto& p: edges){
            adj[p[1]].push_back(p[0]);
            adj[p[0]].push_back(p[1]);
        }
        queue<int> q;
        q.push(0);
        visited[0] = true;
        int count = 0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            count++;
            for(auto&p : adj[node]){
                if(!visited[p]){
                    visited[p] = true;
                    q.push(p);
                }
            }
        }
        return count == n;
    }
};
