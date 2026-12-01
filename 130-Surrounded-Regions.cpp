class Solution {
public:
    void bfs(vector<vector<char>>&v, vector<vector<int>>&vis, int i, int j){
        queue<pair<int, int>>q;
        q.push({i, j});
        vis[i][j] = 1;
        while(q.size()){
            int x = q.front().first;
            int y = q.front().second;
            q.pop();
            if(x+1 < v.size() and vis[x+1][y] == 0 and v[x+1][y] == 'O'){
                vis[x+1][y] = 1;
                q.push({x+1, y});
            }
            if(x-1 >= 0 and vis[x-1][y] == 0 and v[x-1][y] == 'O'){
                vis[x-1][y] = 1;
                q.push({x-1, y});
            } 
            if(y+1 < v[0].size() and vis[x][y+1] == 0 and v[x][y+1] == 'O'){
                vis[x][y+1] = 1;
                q.push({x, y+1});
            } 
            if(y-1 >= 0 and vis[x][y-1] == 0 and v[x][y-1] == 'O'){
                vis[x][y-1] = 1;
                q.push({x, y-1});
            }
        }

    }
    void solve(vector<vector<char>>& v) {
        int n = v.size(), m = v[0].size();
        vector<vector<int>>vis(n, vector<int>(m, 0));
        for(int i = 0; i < n; i++){
            if(vis[i][0] == 0 and v[i][0] == 'O'){
                bfs(v, vis, i, 0);
            }
            if(vis[i][m-1] == 0 and v[i][m-1] == 'O'){
                bfs(v, vis, i, m-1);
            }
        }
        for(int j = 0; j < m; j++){
            if(vis[0][j] == 0 and v[0][j] =='O'){
                bfs(v, vis, 0, j);
            }
            if(vis[n-1][j] == 0 and v[n-1][j] == 'O'){
                bfs(v, vis, n-1, j);
            }
        }
        for(int i = 0; i< n; i++){
            for(int j = 0; j < m; j++){
                if(vis[i][j] == 0){
                    v[i][j] = 'X';
                }
            }
        }
    }
};