class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        int max_len = -1, start = 0, end = 0;
        for(int i = 0; i < n; i++){
            int l = i, r = i;
            while(l >= 0 and r < n and s[l] == s[r]){
                if(r - l + 1 > max_len){
                    max_len = r - l + 1;
                    start = l;
                    end = r;
                }
                l--; r++;
            }
            l = i, r = i+1;
            while(l >= 0 and r < n and s[l] == s[r]){
                if(r - l + 1 > max_len){
                    max_len = r - l + 1;
                    start = l;
                    end = r;
                }
                l--; r++;
            }
        }
        return s.substr(start, end-start+1);
    }
};