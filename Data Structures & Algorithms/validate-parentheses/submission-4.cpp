#include <stack>
class Solution {
public:
    bool isValid(string s) {
        stack<char> c;
        for(char t : s){
            if(t == '(' || t == '{' || t == '['){
                c.push(t);
            }
            else{
                if (c.empty()){
                return false;
            }
            if((t == ')' && c.top() == '(')||
            (t == '}' && c.top() == '{') ||
            (t == ']' && c.top() == '[')){
                c.pop();    
            }
            else{
                return false;
            }
        }
        }
        return c.empty();
        
    }
};
