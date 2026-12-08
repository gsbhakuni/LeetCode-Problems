class Solution {
public:
    int minimumAverageDifference(vector<int>& v) {
        int n = v.size();
        vector<long long>pre(n);
        pre[0] = v[0];
        for(int i = 1; i < n; i++){
            pre[i] = pre[i-1] + v[i];
        }
        long long sum = v[n-1];
        int ans = n-1;
        long long check = pre[n-1] / n;
        for(int i = n-2; i >= 0; i--){
            long long avg = abs(pre[i]/(i+1) - sum/(n-i-1));
            sum += v[i];
            if(avg <= check){
                ans = i;
                check = avg;
            }
        }
        return ans;

    }
};