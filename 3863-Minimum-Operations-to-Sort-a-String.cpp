class Solution {
public:
    int minOperations(string s) {
        int n = s.size();
        string v = s;
        sort(v.begin(), v.end());
        int count_min = 0, count_max = 0;
        for(int i = 0; i < n; i++){
            if(v[i] == v[0]) count_min++;
            if(v[i] == v[n-1]) count_max++;
        }
        if(v == s) return 0;
        if(n == 2){
            if(s[0] <= s[1]){
                return 0;
            } else {
                return -1;
            }
        } else {
            if(s[0] == v[0] or s[n-1] == v[n-1]){
                return 1;
            } else if(s[0] == v[n-1] and s[n-1] == v[0] and count_min * count_max == 1){
                return 3;
            } else {
                return 2;
            }
        }
    }
};

//jabgg
//abggj
