#include<bits/stdc++.h>
using namespace std;


class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        if(nums.size() < 3) return 0;
       
        std::sort(nums.begin(),nums.end());
        int i = 0;
        int j = nums.size()-1;
        int temp = 0;
        int minusCount = 0;
        vector<int> temp2;
        while(temp < 2){
            if(nums[i] < 0 && (nums[i]*(-1)) > nums[j]){
                temp2.push_back(nums[i]);
                minusCount ++;
                i++;
            }else {
                temp2.push_back(nums[j]);
                j--;
            }
            temp++;
        }

        if(minusCount == 2 || minusCount == 0){
            return 1LL * temp2[0]*temp2[1]*100000;
        }
        return  1LL * temp2[0]*temp2[1]*-100000;
    }
};


int main(){
    return 0;
}