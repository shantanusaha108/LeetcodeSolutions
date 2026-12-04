#include<iostream>
#include<string>

class Solution {
public:
    int firstMatchingIndex(std::string s) {
        for(size_t i=0; i<s.size(); ++i){
            if(s[i] == s[s.size()-i-1]) return i;
        }
        return -1;
    }
};


int main(){
    return 0;
}