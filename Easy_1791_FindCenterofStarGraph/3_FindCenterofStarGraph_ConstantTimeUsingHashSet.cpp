#include<iostream>
#include<vector>
#include<unordered_set>



class Solution {
public:
    int findCenter(std::vector<std::vector<int>>& edges) {
        std::unordered_set<int> track;
        for(size_t i=0; i<edges.size(); ++i){
            if(!track.contains(edges[i][0])) track.insert(edges[i][0]);
            else return edges[i][0];
            if(!track.contains(edges[i][1])) track.insert(edges[i][1]);
            else return edges[i][1];
        }
        return 0;
    }
};

int main(){
    return 0;
}