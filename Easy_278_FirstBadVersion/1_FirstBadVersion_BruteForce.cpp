#include<iostream>

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int i = 1;
        while(i<=n){
            if(isBadVersion(i)) return i;
            i++;
        }
        return i;
    }
};



int main(){
    return 0;
}