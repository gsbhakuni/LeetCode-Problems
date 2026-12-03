class Solution {
public:
    int numRescueBoats(vector<int>& v, int k) {
        sort(v.begin(), v.end());
        int n = v.size();
        int ans = 0;
        int l = 0, r = n-1;
        while(l <= r){
            if(v[l] + v[r] <= k){
                l++;
                r--;
            } else {
                r--;
            }
            ans++;
        }
        return ans;

    }
};