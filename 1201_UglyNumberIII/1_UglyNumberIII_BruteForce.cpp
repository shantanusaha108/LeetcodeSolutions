#include<iostream>


class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        int i = 2;
        while(true){
            if(i%a == 0 || i%b == 0 || i%c == 0){
                n --;
                if(n == 0) return i;
            }
            i++;
        }
        return 0;
    }
};

int main(){
    Solution sol;
    std::cout<<sol.nthUglyNumber(1000000000,2,217983653,336916467)<<std::endl;
    return 0;
}