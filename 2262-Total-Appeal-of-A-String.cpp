class Solution {
public:
    long long appealSum(string s) {
        long long ans= 0;
        unordered_map<char, deque<int>>m;
        int n = s.size();
        for(int i = n-1; i >= 0; i--){
            m[s[i]].push_back(i);
        }
        for(int i = n-1; i >= 0; i--){
            for(auto& j : m){
                ans += j.second.front()+1;
            }
            m[s[i]].pop_front();
            if(m[s[i]].size() == 0) m.erase(s[i]);
        }
        return ans;
    }
};