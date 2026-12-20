#include<iostream>
#include<string>
#include<vector>

class Solution {
public:
    bool isPrefixString(std::string s, std::vector<std::string>& words) {
        int i = 0;
        for(auto elem : words){
            for(auto e : elem){
                if(s[i] != e) return false;
                i++;
            }
            if(i >= s.size()) break;
        }
        return i >= s.size() ? true : false;
    }
};

int main(){
    return 0;
}