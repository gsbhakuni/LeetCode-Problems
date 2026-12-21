class Solution {
public:
    vector<int> minOperations(string v) {
        int n = v.size();
        vector<int>ans(n);
        for(int i = 0; i < n; i++){
            int sum = 0;
            for(int j = 0; j < n; j++){
                if(v[j] == '1') sum += abs(i-j);
            }
            ans[i] = sum;
        }
        return ans;
    }
};