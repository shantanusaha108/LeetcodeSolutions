#include<iostream>
#include<vector>



class ProductOfNumbers {
public:
    std::vector<int> temp;
    ProductOfNumbers() {
       
    }
    
    void add(int num) {
        temp.push_back(num);
    }
    
    int getProduct(int k) {
        int product = 1;
        int t = temp.size()-1;
        while(k > 0){
            product *= temp[t];
            t--;
            k--;
        }
        return product;
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */


 int main(){
    return 0;
 }