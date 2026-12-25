// Problem: LONGESTPALIN
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/arrays-strings-advanced/STRINGSP06/problems/LONGESTPALIN
// Solved on: 2026-12-25T15:49:02.231Z

string findLongestPalindrome(const string &s) {
    //write your code here...
    int n = s.length();
int start = 0, maxLen = 1;

for (int i = 0; i < n; i++) {

    // Odd length palindrome
    int l = i, r = i;

    while (l >= 0 && r < n && s[l] == s[r]) {
        if (r - l + 1 > maxLen) {
            start = l;
            maxLen = r - l + 1;
        }
        l--;
        r++;
    }

    // Even length palindrome
    l = i;
    r = i + 1;

    while (l >= 0 && r < n && s[l] == s[r]) {
        if (r - l + 1 > maxLen) {
            start = l;
            maxLen = r - l + 1;
        }
        l--;
        r++;
    }
}

return s.substr(start, maxLen);
}