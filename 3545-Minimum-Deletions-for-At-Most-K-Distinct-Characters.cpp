class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int>m;
        for(char c : s){
            m[c]++;
        }
        vector<int>v;
        for(auto i : m){
            v.push_back(i.second);
        }
        sort(v.begin(), v.end());
        int n = v.size();
        int ans = 0;
        for(int i = 0; i < n-k; i++){
            ans += v[i];
        }
        return ans;

    }
};