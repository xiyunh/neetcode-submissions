#include <unordered_map>
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> dupe;
        for(int i=0; i<nums.size(); i++){
            dupe[nums[i]]++;
            if(dupe[nums[i]] == 2){
                return true;
            }
        }
       
        return false;
            
        
    }
};