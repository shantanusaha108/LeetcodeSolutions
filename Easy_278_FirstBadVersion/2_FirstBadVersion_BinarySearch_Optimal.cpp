#include<iostream>

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);
class Solution {
public:
    int firstBadVersion(int n) {
        int low = 1;
        int high = n;
        while(low<high){
            int mid = low + (high - low) / 2;
            if(isBadVersion(mid)){
                if(!isBadVersion(mid-1)){
                    return mid;
                }
                high = mid;
                continue;
            }
            else if(isBadVersion(mid) == false){
                low = mid+1;
            }else{
                high = mid-1;
            }
        }
        return n;
    }
};

int main(){
    return 0;
}