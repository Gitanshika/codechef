// Problem: VALIDPAREN
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/strings/STRINGSPRO/problems/VALIDPAREN
// Solved on: 2026-11-30T15:28:33.622Z

int minAddToMakeValidNaive(string s) {
    //write code here...
    int open = 0;
int add = 0;

for(int i = 0; i < s.size(); i++) {

    if(s[i] == '(') {
        open++;
    }

    else if(s[i] == ')') {

        if(open > 0) {
            open--;
        }
        else {
            add++;
        }
    }
}

return open + add;
}