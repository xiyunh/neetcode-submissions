class Solution {
public:
    bool isPalindrome(string s) {
        string back = "";
        for(char c : s){
            if(isalnum(c)){
                back += tolower(c);
            }
        }
        return back == string(back.rbegin(), back.rend());
    }
};
