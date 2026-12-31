#include<iostream>
#include<vector>
#include<unordered_map>


class Solution {
public:
    int findCenter(std::vector<std::vector<int>>& edges) {
        std::unordered_map<int,int> track;
        for(size_t i=0; i<edges.size(); ++i){
            track[edges[i][0]] ++;
            if(track[edges[i][0]] == edges.size()) return edges[i][0]; 
            track[edges[i][1]] ++;
            if(track[edges[i][1]] == edges.size()) return edges[i][1];
        }
        return 0;
    }
};

int main(){
    return 0;
}