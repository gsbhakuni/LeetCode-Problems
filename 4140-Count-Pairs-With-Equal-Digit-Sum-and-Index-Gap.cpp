class Solution {
public:
    int sum(int i){
        int a = 0;
        while(i > 0){
            a += i % 10;
            i /= 10;
        }
        return a;
    }
    long long countPairs(vector<int>& v, int d) {
        unordered_map<int, vector<int>>m;
        int n = v.size();
        long long ans = 0;
        for(int i = 0;i < n; i++){
            int a = sum(v[i]);
            if(m.find(a) == m.end()){
                m[a].push_back(i);
            } else {
                auto x = upper_bound(m[a].begin(), m[a].end(), i-d);
                ans += x - m[a].begin();
                m[a].push_back(i);
            }
        }
        return ans;
    }

};