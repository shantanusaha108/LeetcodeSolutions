#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int firstNum = INT_MIN;
        int SecondNum = INT_MIN;
        for(auto elem : nums){
            int temp = abs(elem);
            if(temp > firstNum){
                SecondNum = firstNum;
                firstNum = temp;
            }else if(temp > SecondNum){
                SecondNum = temp;
            }
        }
        return 1LL * firstNum * SecondNum * 100000;
    }
};

int main(){
    return 0;
}