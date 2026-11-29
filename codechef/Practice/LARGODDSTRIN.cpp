// Problem: LARGODDSTRIN
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/strings/STRINGS/problems/LARGODDSTRIN
// Solved on: 2026-11-29T18:43:12.930Z

void findLargestOddSubstring(string num) {
    // write your code here...
    int n=num.size();
    for(int i=n-1;i>=0;i--){
        if(int(num[i])%2!=0){
            cout<< num.substr(0,i+1);
            return;
        }
    }
    cout<<-1;
    return ;
}