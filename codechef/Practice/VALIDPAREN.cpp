// Problem: VALIDPAREN
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/strings/STRINGSPRO/problems/VALIDPAREN
// Solved on: 2026-11-30T14:58:39.856Z

int minAddToMakeValidNaive(string s) {
    int c = 0;
    stack<char> st;

    for(int i = 0; i < s.length(); i++) {

        if(s[i] == '(') {
            st.push('(');
        }

        else if(s[i] == ')') {

            if(!st.empty()) {
                st.pop();
            }
            else {
                c++;
            }
        }
    }

    return c + st.size();
}