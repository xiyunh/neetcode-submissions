using namespace std;
#include <unordered_map>
class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()){
            return false;
        }

        unordered_map<char, int> one;

        for(char c : s){
            one[c]++;
        }
        for(char c : t){
            one[c]--;
            if(one[c] < 0){
            return false;
        }
        }

        
        return true;

    }
};
