// Problem: REMOVEPAREN
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/strings/STRINGSPRO/problems/REMOVEPAREN?tab=statement
// Solved on: 2026-11-30T16:50:05.197Z

string removeOuterParentheses(const string &s) {
    // write your code here...
    int d=0;
    string res;
    for(char c:s){
        if(c=='('){
            if(d>0){
                res+=c;
            }
            d++;
        }
        else{
            d--;
            if(d>0){
                res+=c;
            }
        }
    }
    return res;
}