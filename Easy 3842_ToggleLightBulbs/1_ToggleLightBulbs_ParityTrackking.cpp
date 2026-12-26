#include<iostream>
#include<vector>


class Solution {
public:
    std::vector<int> toggleLightBulbs(std::vector<int>& bulbs) {
        std::vector<bool> track(101 , false);
        for(auto elem : bulbs){
            track[elem] = !track[elem];
        }
        std::vector<int> ans;
        for(int i=0; i<track.size(); i++){
            if(track[i] == true) ans.push_back(i);
        }
        return ans;
    }
};



int main(){
    return 0;
}