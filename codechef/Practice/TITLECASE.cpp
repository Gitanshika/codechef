// Problem: TITLECASE
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/strings/STRINGS/problems/TITLECASE?tab=statement
// Solved on: 2026-11-29T19:06:38.352Z

#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	cin.ignore();
	while(t--){
	   string s;
	getline(cin,s);
	for(int i=0;i<s.size();i++){
	    if(i==0 ||s[i-1]==' '){
	        s[i]=toupper(s[i]);
	    }
	    else if(isupper(s[i]) && (islower(s[i+1]) || islower(s[i-1]))){
                s[i] = tolower(s[i]);
	}
	}
	cout<<s<<endl;
	}
	return 0;

}
