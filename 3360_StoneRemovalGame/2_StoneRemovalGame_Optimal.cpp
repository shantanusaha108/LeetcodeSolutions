#include<iostream>


class Solution {
public:
    bool canAliceWin(int n) {
        bool ans = false;
        for(int i=10; i>0; --i){
            if((n - i) < 0) break;
            n -= i;
            ans = !ans;
        }
        return ans;
    }
};

int main(){
    return 0;
}