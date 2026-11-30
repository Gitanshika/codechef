// Problem: SUBSTRINGP
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/strings/STRINGSPRO/problems/SUBSTRINGP
// Solved on: 2026-11-30T09:33:16.278Z

#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    	int t;
	cin>>t;
	while(t--){
	    string s1;
	    string s2;
	    cin>>s1;
	    cin>>s2;
	   int n=s1.length();
	    int m=s2.length();
	    if(m>n){
	        cout<<"NO"<<endl;
	        continue;
	    }
	    bool found=false;
	    for(int i=0;i<n;i++){
	        int j=0;
	            if(s1[i]==s2[j]){
	                i++;
	                j++;
	                found=true;
	                while(j<m){
	                    if(s1[i]!=s2[j]){
	                        found=false;
	                        break;
	                    }
	                    i++;
	                    j++;
	                }
	            }
	        
	    }
	    
	    found==true?cout<<"YES"<<endl:cout<<"NO"<<endl;
	}
	return 0;
}
