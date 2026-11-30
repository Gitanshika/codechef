// Problem: ANAGRAMP
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/strings/STRINGSPRO/problems/ANAGRAMP
// Solved on: 2026-11-30T11:27:38.548Z

#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
	    string s1;
	    string s2;
	    cin>>s1>>s2;
	    if(s1.size()!=s2.size()){
	        cout<<"NO"<<endl;
	        continue;
	    }
	    vector<int>freq(26,0);
	    for(int i=0;i<s1.size();i++){
	        freq[s1[i]-'a']++;
	    }
	    for(int j=0;j<s2.length();j++){
	        freq[s2[j]-'a']--;
	    }
	    for(int i=0;i<freq.size();i++){
	        if(freq[i]!=0){
	            cout<<"NO"<<endl;
	            return 0;
	        }
	    }
	    cout<<"YES"<<endl;
	    
	}
	return 0;

}
