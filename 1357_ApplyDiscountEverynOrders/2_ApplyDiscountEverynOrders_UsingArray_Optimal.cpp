#include<bits/stdc++.h>
using namespace std;


class Cashier {
public:
    int n = 0;
    int discount = 0;
    vector<int> cost =  vector<int>(201,0);
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for(size_t i=0; i<products.size(); ++i){
            cost[products[i]] = prices[i];
        }
    }
    
    int count = 0;
    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0;
        for(size_t i=0; i<product.size(); ++i){
            bill += amount[i] * cost[product[i]];
        }
        count ++;
        if(count%n == 0) return bill * ((100.00-discount)/100.00);
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */


 int main(){
    return 0;
 }