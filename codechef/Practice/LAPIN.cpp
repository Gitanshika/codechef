// Problem: LAPIN
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/strings/STRINGSPRO/problems/LAPIN
// Solved on: 2026-11-30T14:26:41.992Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        string s;
        cin >> s;

        int n = s.length();
        vector<int> freq(26, 0);

        for(int i = 0; i < n/2; i++) {
            freq[s[i] - 'a']++;
        }

        for(int i = (n+1)/2; i < n; i++) {
            freq[s[i] - 'a']--;
        }

        bool ans = true;

        for(int i = 0; i < 26; i++) {
            if(freq[i] != 0) {
                ans = false;
                break;
            }
        }

        cout << (ans ? "YES" : "NO") << endl;
    }

    return 0;
}