// Problem: XORSUBARRAY
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/arrays/ARRAYSPRO/problems/XORSUBARRAY
// Solved on: 2026-11-28T20:16:48.441Z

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

    if(mp.count(xr^k)){
        cnt+=mp[xr^k];
    }

    mp[xr]++;
}

return cnt; 
    }
};