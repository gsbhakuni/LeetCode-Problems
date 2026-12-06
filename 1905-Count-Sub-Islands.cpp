class Solution {
public:
    bool check(vector<vector<int>>&v, vector<vector<int>>&vis, int i, int j){
        queue<pair<int, int>>q;
        q.push({i, j});
        vis[i][j] = 1;
        bool k = true;
        while(q.size()){
            int x = q.front().first;
            int y = q.front().second;
            q.pop();
            if(v[x][y] == 1){
                k = false;
            }
            if(x+1 < v.size() and vis[x+1][y] == 0 and v[x+1][y] != 0){
                q.push({x+1, y});
                vis[x+1][y] = 1;
            }
            if(x-1 >= 0 and vis[x-1][y] == 0 and v[x-1][y] != 0){
                q.push({x-1, y});
                vis[x-1][y] = 1;
            }
            if(y+1 < v[0].size() and vis[x][y+1] == 0 and v[x][y+1] != 0){
                q.push({x, y+1});
                vis[x][y+1] = 1;
            }
            if(y-1 >= 0 and vis[x][y-1] == 0 and v[x][y-1] != 0){
                q.push({x, y-1});
                vis[x][y-1] = 1;
            }
        }
        return k;
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int n = grid1.size();
        int m = grid1[0].size();
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid2[i][j] == 1) grid2[i][j] += grid1[i][j];
            }
        }
        int ans = 0;
        vector<vector<int>>vis(n, vector<int>(m, 0));
        for(int i = 0; i < n; i++){
            for(int j = 0;j  <m; j++){
                if(vis[i][j] == 0 and grid2[i][j] == 2){
                    if(check(grid2, vis, i, j)){
                        ans++;
                    }
                }
            }
        }
        
        return ans;
    }
};