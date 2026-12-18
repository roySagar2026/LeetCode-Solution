class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int min_element = prices[0], profit = 0;

        for(int i=1; i<n; i++){
            min_element = min(min_element, prices[i]);

            profit = max(profit, (prices[i] - min_element));
        }

        return profit;
    }
};