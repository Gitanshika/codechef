// Problem: WGBUW01
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/dynamic-programming/INTDP01/problems/WGBUW01
// Solved on: 2026-12-08T17:37:47.746Z

int calculateMaxProfit(vector<int>& stockPrices) {
    int mini = stockPrices[0];
    int profit = 0;

    for(int i = 1; i < stockPrices.size(); i++) {
        profit = max(profit, stockPrices[i] - mini);
        mini = min(mini, stockPrices[i]);
    }

    return profit;
}