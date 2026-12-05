class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> state(numCourses, 0);
        vector<int> res;
        for(auto& p: prerequisites){
            adj[p[1]].push_back(p[0]);
        }
        for(int course = 0; course < numCourses; course++){
            if(state[course] == 0 && !dfs(course, state, adj, res)){
                return {};
            }
        }
        reverse(res.begin(), res.end());
        return res;
    }
    bool dfs(int course, vector<int>& state, vector<vector<int>>& adj, vector<int>& res){
        if(state[course] == 1)return false;
        if(state[course] == 2)return true;
        state[course] = 1;
        for(auto& p: adj[course]){
            if(!dfs(p, state, adj, res)){
                return false;
            } 
        }
        state[course] = 2;
        res.push_back(course);
        return true;
    }
};
