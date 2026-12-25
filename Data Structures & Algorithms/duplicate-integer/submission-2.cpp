#include <unordered_set>
#include <vector>
using namespace std;
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        for(int i = 1; i<nums.size(); i++){
            int n = nums[i];
            if(n == nums[i-1]){
                return true;
            }
        }
        return false;

    }
};