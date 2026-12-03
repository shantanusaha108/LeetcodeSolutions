#include<iostream>
#include<vector>
#include<unordered_map>


class Cashier {
public:
    int n = 0;
    int discount = 0;
    std::vector<int> products;
    std::vector<int> prices;
    std::unordered_map<int,int> cost;
    Cashier(int n, int discount, std::vector<int>& products, std::vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        this->products = products;
        this->prices = prices;
        for(size_t i=0; i<products.size(); ++i){
            cost[products[i]] = prices[i];
        }
    }
    
    int count = 0;
    double getBill(std::vector<int> product, std::vector<int> amount) {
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