class Solution {
public:
    int minimumBuckets(string v) {
        int n = v.size();
        if(n == 1){
            return v[0] == 'H' ? -1 : 0;
        }
        if((v[0] == 'H' and v[1] == 'H') or (v[n-1] == 'H' and v[n-2] == 'H')){
            return -1;
        }
        int ans = 0;
        int l = 0, m = 0, h = 0;
        for(char i : v){
            if(i == '.'){
                if(h == 0){
                    l++;
                }else{
                    m++;
                }
                if(m == 2){
                    h = 0;
                    m = 0;
                    l = 1;
                    ans++;
                }
            }
            else{
                if(m == 1 and h > 0){
                    h = 0; m = 0; l = 0;
                    ans++;
                } else {
                    h++;
                }
            }
            if(h == 2 and m == 0){
                if(l){
                    h--;
                    l = 0;
                    ans++;
                } else {
                    return -1;
                }
            }

        }
        if((l and h) || (m and h)) ans++;
        return ans;
    }
};