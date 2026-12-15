class Solution {
public:
    vector<int> build(vector<vector<int>>&v, vector<vector<int>>&vis, int i, int j){
        vis[i][j] = 1;
        queue<pair<int, int>>q;
        int x = INT_MIN, y = INT_MIN;
        q.push({i, j});
        while(q.size()){
            auto [a, b] = q.front();
            x = max(x,a);
            y = max(y, b);
            q.pop();
            if(a+1 < v.size() and vis[a+1][b] == 0 and v[a+1][b] == 1){
                vis[a+1][b] = 1;
                q.push({a+1, b});
            }
            if(b+1 < v[0].size() and vis[a][b+1] == 0 and v[a][b+1] == 1){
                vis[a][b+1] = 1;
                q.push({a, b+1});
            }
            if(a-1 >= 0 and vis[a-1][b] == 0 and v[a-1][b] == 1){
                vis[a-1][b] = 1;
                q.push({a-1, b});
            }
            if(b-1 >= 0 and vis[a][b-1] == 0 and v[a][b-1] == 1){
                vis[a][b-1] = 1;
                q.push({a, b-1});
            }
        }
        return {i, j, x, y};
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& v) {
        int n = v.size(), m = v[0].size();
        vector<vector<int>>ans;
        vector<vector<int>>vis(n, vector<int>(m));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(vis[i][j] == 0 and v[i][j] == 1){
                    ans.push_back(build(v, vis, i, j));
                }
            }
        }
        return ans;
    }
};