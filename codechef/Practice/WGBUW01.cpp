// Problem: WGBUW01
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/dynamic-programming/INTDP01/problems/WGBUW01
// Solved on: 2026-12-08T17:33:02.334Z

int solve(int n,int buy,vector<int>& prices,vector<vector<int>>&dp){
    if(n==prices.size()) return 0;
    if(dp[n][buy]!=-1) return dp[n][buy];
    int profit=0;
    if(buy==1){
        int t=-prices[n] +solve(n+1,0,prices,dp);
        int s=solve(n+1,1,prices,dp);
        profit=max(t,s);
        
    }
    else{
        int sell=prices[n];
        int skip=solve(n+1,0,prices,dp);
        profit=max(sell,skip);
    }
    return dp[n][buy]=profit;
}
int calculateMaxProfit(vector<int>& stockPrices) {
    int n=stockPrices.size();
    vector<vector<int>>dp(n,vector<int>(2,-1));
    return solve(0,1,stockPrices,dp);
    
}