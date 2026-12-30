class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& v, int budget) {
        int n = v.size();
        vector<int>m(n);
        for(int i = 0; i < n; i++){
            m[i] = 0;
            for(int j = 0; j < n; j++){
                if(i != j and v[j][0] % v[i][0] == 0){
                    m[i]++;
                }
            }
        }
        vector<vector<int>>next(budget+1, vector<int>(2, 0));
        vector<vector<int>>curr(budget+1, vector<int>(2, -1));
        for(int i = n-1;i >= 0; i--){
            for(int w = 0; w <= budget; w++){
                for(int f = 0; f < 2; f++){
                    int take = -1;
                    int nottake = -1;
                    if(f){
                        if(w >= v[i][1]) take = 1 + m[i] + max(next[w-v[i][1]][1], curr[w-v[i][1]][0]);
                        nottake = next[w][1];
                    } else {
                        if(w >=v[i][1]) take = 1 + max(next[w-v[i][1]][1], curr[w-v[i][1]][0]);
                        nottake = next[w][1];
                    }
                    curr[w][f] = max(take, nottake);
                }
            }
            next = curr;
        }
        return next[budget][1];
    }
};