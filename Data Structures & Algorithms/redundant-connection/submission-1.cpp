class Solution {
    vector<int> parent;
    int find(int x){
        if(parent[x] == x)return x;
        parent[x] = find(parent[x]);
        return parent[x];
    }

public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        parent.resize(n+1);
        for(int i = 1; i <=n ;i++)parent[i] = i;
        for(auto& e: edges){
            int a = find(e[0]);
            int b = find(e[1]);
            if(a == b)return e;
            parent[b] = a;
        }
        return {};
    }
};
