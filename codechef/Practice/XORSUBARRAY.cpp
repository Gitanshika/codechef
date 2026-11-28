// Problem: XORSUBARRAY
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/arrays/ARRAYSPRO/problems/XORSUBARRAY
// Solved on: 2026-11-28T20:09:06.385Z

class Solution {
public:
    int countSubarraysWithXOR(vector<int>& arr, int k) {
        // write your code here
        
       unordered_map<int,int> mp;

int xr = 0;
int cnt = 0;

mp[0] = 1;

for(int i = 0; i < arr.size(); i++) {

    xr = xr ^ arr[i];

    int x = xr ^ k;

    cnt += mp[x];

    mp[xr]++;
}

return cnt; 
    }
};