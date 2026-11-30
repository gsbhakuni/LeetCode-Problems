class Cashier {
public:
    unordered_map<int, int>id;
    int d;
    int k;
    int count = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i = 0; i < products.size(); i++){
            id[products[i]] = prices[i];
        }
        d = discount;
        k = n;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double bill = 0;
        for(int i = 0; i < product.size(); i++){
            bill += id[product[i]] * amount[i];
        }
        // cout << bill << " " << count << endl;
        if(count % k == 0){
            return bill * ((double)(100 - d) / (double)100);
        }
        return bill;

    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */