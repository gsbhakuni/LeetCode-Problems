class Solution {
public:
    int minLights(vector<int>& v) {
        int n = v.size();
        vector<int>diff(n+1);
        for(int i = 0; i < n; i++){
            if(v[i] != 0){
                int left = max(0, i-v[i]);
                int right = min(n-1, i+v[i]);
                diff[left]--;
                diff[right+1]++;
            }
        }
        for(int i = 0; i < n; i++){
            if(diff[i] < 0){
                int sum = diff[i];
                diff[i] = 1;
                i++;
                while(i < n){
                    sum += diff[i];
                    if(sum == 0){
                        diff[i] = 0;
                        break;
                    }
                    diff[i] = 1;
                    i++;
                }
            }
        }
        int ans = 0;
        for(int i = 0; i< n; i++){
            if(diff[i] == 0){
                ans++;
                if(i >= n-2){
                    break;
                }else {
                    diff[i] = 1;
                    diff[i+1] = 1;
                    diff[i+2] = 1;
                }
            }
        }
        return ans;
    }
};