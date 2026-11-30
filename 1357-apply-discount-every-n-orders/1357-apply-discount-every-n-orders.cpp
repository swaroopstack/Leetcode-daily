class Cashier {
public:
    int customer;
    unordered_map<int,int> mp;
    int n;
    int dis;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        customer=0;
        this->n=n;
        this->dis=discount;
        for(int i=0;i<products.size();i++){
            mp[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill=0;
        customer++;
        for(int i=0;i<product.size();i++){
            bill+=(double)amount[i]*mp[product[i]];
        }
        if(customer%n==0){
            return bill*(100-dis)/100.0;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */