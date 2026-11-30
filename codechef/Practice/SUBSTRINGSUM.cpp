// Problem: SUBSTRINGSUM
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/strings/STRINGSPRO/problems/SUBSTRINGSUM
// Solved on: 2026-11-30T14:00:11.033Z

int beautySum(const string &s) {
    int ans = 0;

    for(int i = 0; i < s.length(); i++) {
        vector<int> freq(26, 0);

        for(int j = i; j < s.length(); j++) {
            freq[s[j] - 'a']++;

            int maxi = INT_MIN;
            int mini = INT_MAX;

            for(int k = 0; k < 26; k++) {
                if(freq[k] > 0) {
                    maxi = max(maxi, freq[k]);
                    mini = min(mini, freq[k]);
                }
            }

            ans += maxi - mini;
        }
    }

    return ans;
}