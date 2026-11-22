#include<iostream>
#include<string>




class Solution {
public:
    bool checkString(std::string s) {
        for(size_t i=1; i<s.size(); i++){
            if(s[i] == 'a' && s[i-1] == 'b') return false;
        }
        return true;
    }
};


int main(){
    return true;
}