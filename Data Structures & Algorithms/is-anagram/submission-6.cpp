#include <unordered_map>
class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> anagram;
        if(s.size() != t.size()){
            return false;
        }

        for(char c : s){
            anagram[c]++;
        }
        for(char c1 : t){
            anagram[c1]--;
        }

        for(auto c2 : anagram){
            if(c2.second != 0){
                return false;
            }
        }
        
        return true;
        
    }
};
