#include<iostream>


class Solution {
public:
    bool canAliceWin(int n) {
        int ten = 10;
        int i = 0;
        while(n > 0){
            if((n - ten) < 0) break;
            n-= ten;
            ten--;
            i++;
        }
        if(i%2 == 0) return false;
        return true;
    }
};


int main(){
    return 0;
}