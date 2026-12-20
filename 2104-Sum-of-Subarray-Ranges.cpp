class Solution {
public:
    long long subArrayRanges(vector<int>& v) {
        long long sum = 0;
        int n = v.size();
        for(int i = 0; i < n; i++){
            int l = v[i], r = v[i];
            for(int j = i; j < n; j++){
                l = min(l, v[j]);
                r = max(r, v[j]);
                sum += r - l;
            }
        }
        return sum;
    }
};