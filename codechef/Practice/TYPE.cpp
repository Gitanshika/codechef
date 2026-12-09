// Problem: TYPE
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/arrays-strings-advanced/STRINGSP06/problems/TYPE
// Solved on: 2026-12-09T05:40:27.678Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        int tot = 0;

        unordered_map<char,int> mpp;

        for(char ch : s) {
            mpp[ch]++;
        }

        for(auto it : mpp) {
            if(it.second > 1) {
                tot += it.second - 1;
            }
            else {
                tot += 1;
            }
        }

        cout << tot << endl;
    }
}