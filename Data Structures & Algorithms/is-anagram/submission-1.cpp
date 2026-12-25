using namespace std;
#include <unordered_map>
class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()){
            return false;
        }

        unordered_map<char, int> one;
        unordered_map<char, int> two;

        for(char c : s){
            one[c]++;
        }
        for(char c : t){
            two[c]++;
        }

        return one == two;

    }
};
