// Problem: Explained Solutions
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/strings/STRINGS/problems/TITLECASE?tab=Submissions
// Solved on: 2026-11-29T19:05:02.965Z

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
	    
	}
	cout<<s<<endl;
	}
	return 0;

}
