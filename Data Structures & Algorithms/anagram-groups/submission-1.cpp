#include <unordered_map>
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> store;
        for(int i= 0; i<strs.size(); i++){
            string original = strs[i];
            sort(strs[i].begin(), strs[i].end());
            store[strs[i]].push_back(original);
        }
        vector<vector<string>> result;
        for (auto& ana : store){
            result.push_back(ana.second);
        }


        return result;


        

        
    }
};
