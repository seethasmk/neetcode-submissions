class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses, 0);
        for(auto&p : prerequisites){
            adj[p[1]].push_back(p[0]);
            indegree[p[0]]++;
        }
        queue<int> q;
        vector<int> res;
        int taken = 0;
        for(int i=0; i < numCourses; i++){
            if(indegree[i] == 0)q.push(i);
        }
        while(!q.empty()){
            int course = q.front();
            q.pop();
            taken++;
            res.push_back(course);
            for(auto&p: adj[course]){
                indegree[p]--;
                if(indegree[p] == 0)q.push(p);
            }
        }
        return (taken == numCourses)?res: vector<int>{};
    }
};
