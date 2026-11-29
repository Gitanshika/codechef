// Problem: MERGESORTED
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/arrays/ARRAYSPRO/problems/MERGESORTED
// Solved on: 2026-11-29T17:46:50.555Z

#include <bits/stdc++.h>
using namespace std;
void mergedlist(vector<int>&a,vector<int>&b,int n,int m){
    vector<int>c;
    int i=0;
    int j=0;
    while(i < n && j < m) {
    if(a[i] < b[j]) {
        c.push_back(a[i]);
        i++;
    }
    else {
        c.push_back(b[j]);
        j++;
    }
    
}
while(i < n) {
    c.push_back(a[i]);
    i++;
}

while(j < m) {
    c.push_back(b[j]);
    j++;
}

for(int k=0;k<c.size();k++){
    cout<<c[k]<<" ";
}
    
}
int main() {
int n,m;
cin>>n>>m;
vector<int>a(n);
vector<int>b(m);
for(int i=0;i<n;i++){
    cin>>a[i];
    
}
for(int j=0;j<m;j++){
    cin>>b[j];
}
mergedlist(a,b,n,m);
return 0;
}
