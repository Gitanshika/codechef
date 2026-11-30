// Problem: NESTEDPARAN
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/strings/STRINGSPRO/problems/NESTEDPARAN?tab=statement
// Solved on: 2026-11-30T14:43:00.609Z

int maxNestingDepth(const string &s) {
    // write code here...
    int c=0;
    stack<char>st;
    int maxdepth=INT_MIN;
    for(int i=0;i<s.length();i++){
        if(s[i]=='(' ){
            c++;
            maxdepth=max(maxdepth,c);
            
        }
        if(s[i]==')'){
            c--;
            
        }
       
    }
    return maxdepth;
}