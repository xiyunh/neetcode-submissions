class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> output;
        int product = 1;
        int right = 1;
        for(int i=0; i<nums.size(); i++){
            output.push_back(product);  
            product *= nums[i];
        }
        for(int i=nums.size()-1; i>=0; i--){
            output[i] *=right;
            right *= nums[i];

        }
        return output;

    }
};
