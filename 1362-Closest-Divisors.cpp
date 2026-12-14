class Solution {
public:
    vector<int> closestDivisors(int num) {
        int l = sqrt(num+1);
        int r = l;
        int k = sqrt(num+2);
        if(l * l == num+1) return {l, l};
        else if(k * k == num+2) return {k, k};
        while(true){
            if(l*r == num+1 || l*r == num+2){
                return {l, r};
                
            }else if(l * r > num+2){
                l--;
            } else {
                r++;
            }
        }
        return {l, r};
    }
};