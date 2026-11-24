#include<iostream>
#include<vector>
#include<algorithm>
#include<numeric>


class Solution {
public:
    int maxLength(std::vector<int>& nums) {
        int ans = 0;
        for(size_t i=0; i<nums.size(); i++){
            int l = nums[i];
            int g = nums[i];
            long long prod = nums[i];
            for(size_t j=i; j<nums.size(); j++){
                if(i == j) continue;
                else{
                    g = std::gcd(g , nums[j]);
                    l = std::lcm(l , nums[j]);
                    prod *= nums[j];
                    int temp = j-i+1;
                    if(prod == l * g) ans = std::max(ans , temp);
                    else break;
                }
            }
        }
        return ans;
    }
};

int main(){
    return 0;
}