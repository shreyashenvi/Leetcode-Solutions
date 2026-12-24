int maxProfit(int* prices, int pricesSize) {
    if (prices == NULL || pricesSize <= 1) {
        return 0;
    }

    int min_price = prices[0];
    int max_profit = 0;

    for (int i = 1; i < pricesSize; i++) {
        int current_profit = prices[i] - min_price;
        if (current_profit > max_profit) {
            max_profit = current_profit;
        }
        if (prices[i] < min_price) {
            min_price = prices[i];
        }
    }

    return max_profit;
}