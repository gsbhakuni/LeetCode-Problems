class Solution {
public:
    int minimumAverageDifference(vector<int>& v) {
        int n = v.size();
        long long pre = accumulate(v.begin(), v.end(), 0LL);
        long long sum = v[n-1];
        int ans = n-1;
        long long check = pre / n;
        pre -= v[n-1];
        for(int i = n-2; i >= 0; i--){
            long long avg = abs(pre/(i+1) - sum/(n-i-1));
            sum += v[i];
            pre -= v[i];
            if(avg <= check){
                ans = i;
                check = avg;
            }
        }
        return ans;
    }
};