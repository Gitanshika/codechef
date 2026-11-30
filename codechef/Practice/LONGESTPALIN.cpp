// Problem: LONGESTPALIN
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/strings/STRINGSPRO/problems/LONGESTPALIN
// Solved on: 2026-11-30T13:38:23.632Z

string findLongestPalindrome(const string &s) {
    //write your code here...
    int n=s.length();
    int start=0;
    int maxlen=1;
    for(int i=0;i<n;i++){
       int l=i;
        int r=i;
        while(l>=0 && r<n && s[l]==s[r]){
            if(r-l+1>maxlen){
                maxlen=r-l+1;
                start=l;
            }
            l--;
            r++;
        }
        
        l=i;
        r=i+1;
        while(l>=0 && r<n && s[l]==s[r]){
            if(r-l+1>maxlen){
                maxlen=r-l+1;
                start=l;
            }
            l--;
            r++;
        }
        
    }
    return s.substr(start,maxlen);
}