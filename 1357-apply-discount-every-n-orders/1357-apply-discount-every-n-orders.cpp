class Cashier {
public:
    unordered_map<int,int> mp;
    double d; 
    int count;
    int num;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        int tp = products.size();
        for(int i=0 ; i<tp ; i++){
            mp[products[i]] = prices[i];
        }
        d = discount;
        count = 0;
        num = n;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        count += 1;
        double total = 0.0;
        int t = product.size(); //total products taken
        for(int i=0 ; i<t ; i++){
            int price = mp[product[i]];
            int quantity = amount[i];
            total += (price*quantity); 
        }
        if(count % num == 0){
            total = total*((100-d)/100);
        }
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */