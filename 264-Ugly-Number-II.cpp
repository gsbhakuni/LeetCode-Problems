class Solution {
public:
    bool f = true;
    vector<long long> ultimate = vector<long long>(1691, 0);

    void build(){
        f = false;
        ultimate[1] = 1;
        int i2 = 1, i3 = 1, i5 = 1;
        for(int i = 2; i < 1691; i++){
            int a = 2LL * ultimate[i2];
            int b = 3LL * ultimate[i3];
            int c = 5LL * ultimate[i5];
            int x = min(a, min(b, c));
            ultimate[i] = x;
            if(x == a) i2++;
            if(x == b) i3++;
            if(x == c) i5++;
        }
    }
    int nthUglyNumber(int n) {
        if(f){
            build();
        }
        return ultimate[n];
    }
};