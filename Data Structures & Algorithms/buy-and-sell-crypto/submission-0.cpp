class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int result = 0;
        int i = 0, j = i + 1;

        while(j < prices.size()) {
            result = max(prices[j] - prices[i], result);
            if(prices[j] < prices[i]) {
                i = j;
            } 

            j++;
        }

        return result;
    }
};
