#include<iostream>
#include<vector>



class Solution {
public:
    long long subArrayRanges(std::vector<int>& nums) {
        long long ans = 0;
        for(size_t  i=0; i<nums.size(); i++){
            int smallest = nums[i];
            int largest = nums[i];
            for(size_t j=i; j<nums.size(); j++){
                if(nums[j] > largest) largest = nums[j];
                if(nums[j] < smallest) smallest = nums[j];
                ans  += largest - smallest;
            }
           
        }
        return ans ;
    }
};

int main(){
    return 0;
}