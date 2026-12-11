class Solution {
public:
    int totalMoney(int n) {
        int x = n / 7;
        int total = 0;
        int m = 28;
        int r = 8, l = 1;;
        for(int i = 0; i < x; i++){
            total += m;
            m -= l;
            m += r;
            l++; r++;
        }
        int res = n % 7;
        for(int i = 0; i < res; i++){
            total += l;
            l++;
        }
        return total;
        
    }
};