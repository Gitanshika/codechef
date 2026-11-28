// Problem: DSCPPAS262
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/arrays/ARRAYSPRO/problems/DSCPPAS262
// Solved on: 2026-11-28T18:17:26.426Z

#include <bits/stdc++.h>

using namespace std;

// Function to count the subarrays with
// maximum value is equal to K
int countSubarrays(int arr[], int N, int K) {

    stack<int> st;
    vector<int> nge(N,N);

    for(int i=N-1; i>=0; i--) {
        while(!st.empty() && arr[st.top()] <= arr[i]) {
            st.pop();
        }

        if(!st.empty()) {
            nge[i] = st.top();
        }

        st.push(i);
    }

    stack<int> s;
    vector<int> pge(N,-1);

    for(int i=0; i<N; i++) {
        while(!s.empty() && arr[s.top()] < arr[i]) {
            s.pop();
        }

        if(!s.empty()) {
            pge[i] = s.top();
        }

        s.push(i);
    }

    int ans = 0;

    for(int i=0; i<N; i++) {
        if(arr[i] == K) {
            ans += (i-pge[i])*(nge[i]-i);
        }
    }

    return ans;
}
int main() {
    int N, K;
    cin >> N;
    cin >> K;
    int arr[N];
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    cout << countSubarrays(arr, N, K) << endl;
    return 0;
}