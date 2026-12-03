class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        unordered_set<string> visited(deadends.begin(), deadends.end());
        if(visited.count("0000"))return -1;
        queue<string> q;
        q.push("0000");
        visited.insert("0000");
        int turns = 0;
        while(!q.empty()){
            int size = q.size();
            for(int i=0; i < size; i++){
                string cur = q.front();
                q.pop();
                if(cur == target)return turns;
                for(int i=0; i < 4; i++){
                    int d = cur[i] - '0';
                    string up = cur, down = cur;
                    up[i] = (d + 1)% 10 + '0';
                    down[i] = (d + 9)% 10 + '0';
                    if(!visited.count(up)){
                        visited.insert(up);
                        q.push(up);
                    }
                    if(!visited.count(down)){
                        visited.insert(down);
                        q.push(down);
                    }
                }
            }
            turns++;
        }
        return -1;
    }
};