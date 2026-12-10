class Solution {
    vector<int> parent;

    int find(int x){
        if(parent[x] == x)return x;
        parent[x] = find(parent[x]);
        return parent[x];
    }

public:
    int countComponents(int n, vector<vector<int>>& edges) {
        int groups = n;
        parent.resize(n);
        for(int i=0; i < n; i++){
            parent[i] = i;
        }
        for(auto &e: edges){
            int a = find(e[0]);
            int b = find(e[1]);
            if(b != a){
                parent[b] = a;
                groups--;
            }
        }
        return groups;
    }
};
