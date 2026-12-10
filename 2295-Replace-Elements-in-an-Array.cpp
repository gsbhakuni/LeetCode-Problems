class Solution {
public:
    vector<int> arrayChange(vector<int>& v, vector<vector<int>>& arr) {
        int n = v.size();
        vector<int>ans(n);
        unordered_map<int, int>m;
        for(int i = 0; i < n; i++){
            m[v[i]] = i;
        }
        for(auto i : arr){
            m[i[1]] = m[i[0]];
            m.erase(i[0]);
        }
        for(auto i : m){
            ans[i.second] = i.first;
        }
        return ans;
    }
};