#include<iostream>
#include<vector>


class Solution {
public:
    int findTheDistanceValue(std::vector<int>& arr1, std::vector<int>& arr2, int d) {
        int ans = 0;
        for(size_t i=0 ; i<arr1.size(); ++i){
            bool check = true;
            for(size_t j=0 ; j<arr2.size(); ++j){
                if(std::abs(arr1[i]-arr2[j]) <= d){
                    check = false;
                    break;
                }
            }
            if(check) ans++;
        }
        return ans;
    }
};

int main(){
    return 0;
}