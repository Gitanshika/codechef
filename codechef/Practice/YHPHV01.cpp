// Problem: YHPHV01
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/dynamic-programming/INTDP02/problems/YHPHV01
// Solved on: 2026-12-08T17:55:07.720Z

int solve(vector<int>& stockPrices, int k) {

    vector<int> buy(k+1, INT_MIN);
    vector<int> sell(k+1, 0);

    for(int price : stockPrices) {

        for(int j = 1; j <= k; j++) {

            buy[j] = max(buy[j], sell[j-1] - price);

            sell[j] = max(sell[j], buy[j] + price);
        }
    }

    return sell[k];
}


long long calculateMaxProfit(int maxTransactions, vector<int>& stockPrices) {
    return solve(stockPrices, maxTransactions);
}

