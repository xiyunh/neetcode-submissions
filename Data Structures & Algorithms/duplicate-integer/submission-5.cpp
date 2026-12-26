#include <unordered_set>
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> dupe;
        for(int i=0; i<nums.size(); i++){
            if(dupe.count(nums[i])){
                return true;
            }
            dupe.insert(nums[i]);
        }
       
        return false;
            
        
    }
};