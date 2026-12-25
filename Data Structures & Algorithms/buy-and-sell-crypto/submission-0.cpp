class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int low, max, profit = 0;
        if(prices.size() == 1){
            return 0;
        }
        for(int i = 0; i< prices.size(); i++){
            if(prices[i] < low){
                low = prices[i];
            }
            profit = prices[i] - low;
            if(profit > max){
                max = profit;
            }
        }
         
        
        return max;


        
        
    }
};
