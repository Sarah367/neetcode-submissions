class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int left = 0;
        int maxPrices = 0;
        for (int right = 0; right < prices.size(); right++) {
            if (prices[right] < prices[left]) {
                left = right;
            }
            maxPrices = max(maxPrices, prices[right]-prices[left]);
        }

        return maxPrices;
    }
};
