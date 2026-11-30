// Problem: NZRYT01
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/dynamic-programming/INTDP02/problems/NZRYT01
// Solved on: 2026-11-30T18:50:34.847Z

int solve(int i,int j,vector<int>&stockPrices,vector<vector<int>>&dp){
    int b1=-stockPrices[0];
    int s1=0;
    int b2=-stockPrices[0];
    int s2=0;
    for(int i=0;i<stockPrices.size();i++){
        b1=max(b1,-stockPrices[i]);
        s1=max(s1,b1+stockPrices[i]);
        b2=max(b2,s1-stockPrices[i]);
        s2=max(s2,b2+stockPrices[i]);
    }
    return s2;
}
long long calculateMaxProfit(vector<int>& stockPrices) {
   int n=stockPrices.size();
   vector<vector<int>>dp(n,vector<int>(2,-1));
   return solve(0,1,stockPrices,dp);
    
}
