#include <unordered_map>
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> sort;
        vector<vector<int>> bucket(nums.size() +1);
        vector<int> result;
        for(int i=0; i<nums.size(); i++){
            sort[nums[i]]++;
        }
        for(auto num : sort){
            bucket[num.second].push_back(num.first);
        }
        for(int i = bucket.size()-1; i>=1; i--){
            for(int numbers: bucket[i]){
                result.push_back(numbers);
                if(result.size() ==k){
                    return result;
                }
            }
        }
        return result;
        
    }
};
