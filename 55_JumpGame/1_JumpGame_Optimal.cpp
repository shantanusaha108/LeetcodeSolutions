#include<iostream>
#include<vector>



class Solution {
public:
    bool canJump(std::vector<int>& nums) {
        int reach  = 0;
        for(int i=0; i<nums.size(); i++){
            if(i > reach) return false;
            reach = std::max(reach , (nums[i]+i));
            if(reach >= nums.size()-1) return true;
        }
        return true; 
    }
};


int main(){
    return 0;
}