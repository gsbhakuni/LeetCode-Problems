class Solution {
public:
    int firstMatchingIndex(string s) {
        int l = 0, r = s.size()-1;
        while(l < r and s[l] != s[r]){
            l++;
            r--;
        }
        return (l <= r) ? l : -1;
    }
};