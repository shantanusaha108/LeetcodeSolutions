#include<iostream>
#include<vector>
#include<string>



class Solution {
public:
    std::string kthDistinct(std::vector<std::string>& arr, int k) {
        std::unordered_map<string,int> track;
        for(const auto &elem : arr){
            if(!track.contains(elem)){
                track[elem] = 1;
                continue;
            }
            track[elem]++;
        }
        for(auto elem : arr){
            if(track[elem] == 1){
                if(--k==0) return elem;
            }
        }
        return "";
    }
};


int main(){
    return 0;
}