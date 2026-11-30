// Problem: REVERSEWORD
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/strings/STRINGSPRO/problems/REVERSEWORD?tab=statement
// Solved on: 2026-11-30T17:06:45.314Z

string reverseWords(const string &s) {
    //Write code here...
    vector<string>v;
    string res;
    stringstream ss(s);
    string word;
    while(ss>>word){
        v.push_back(word);
    }
    for(int i=v.size()-1;i>=0;i--){
        res+=v[i]+" ";
    }
    return res;
}