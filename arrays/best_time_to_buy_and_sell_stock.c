int maxProfit(int* prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int minimum = prices[0];
    int profit = 0;
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minimum) {
            minimum = prices[i];
        } else {
            int candidate = prices[i] - minimum;
            if (candidate > profit) {
                profit = candidate;
            }
        }
    }
    return profit;
}
