// Problem: BADGEMAX
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/START269D/problems/BADGEMAX?tab=statement
// Solved on: 2026-12-16T15:08:41.557Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        unordered_map<int,int> mpp;

        for(int i = 0; i < n; i++) {
            int x;
            cin >> x;
            mpp[x]++;
        }

        int ans = 0, unique = 0;

        for(auto it : mpp) {
            if(it.second >= 2)
                ans += it.second;
            else
                unique++;
        }

        if(unique == 0)
            cout << n << endl;
        else if(unique == 1)
            cout << ans + 1 << endl;
        else
            cout << ans + 2 << endl;
    }

    return 0;
}