#include <unordered_map>
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        vector<int> storage;
        if(nums.size() == 0){
            return 0;
        }
        int store = 1;
        sort(nums.begin(), nums.end());
        for(int i = 1; i<nums.size(); i++){
            if(nums[i] == nums[i-1] + 1){
                store++;
            }
            else if(nums[i] == nums[i-1]){
                continue;
            }
            else{
                storage.push_back(store);
                store = 1;
            }
        }
        storage.push_back(store);
        int temp = storage[0];
        for(int i=0; i<storage.size(); i++){
            if(storage[i] > temp){
                temp = storage[i];
            }
        }
        
        
        return temp;
    }
};
