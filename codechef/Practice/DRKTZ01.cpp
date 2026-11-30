// Problem: DRKTZ01
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/stacks-and-queues-new/STACKQUE06/problems/DRKTZ01?tab=statement
// Solved on: 2026-11-30T18:23:53.940Z

vector<int> resolveAsteroidCollisions(vector<int>& asteroidList) {
    stack<int> st;
    vector<int> ans;
    int n = asteroidList.size();

    for (int i = 0; i < n; i++) {
        if (!st.empty() &&
            ((st.top() > 0 && asteroidList[i] > 0) ||
             (st.top() < 0 && asteroidList[i] < 0))) {
            st.push(asteroidList[i]);
        }
        else if (!st.empty() && st.top() > 0 && asteroidList[i] < 0) {
            if (abs(asteroidList[i]) > abs(st.top())) {
                st.pop();
                i--;
            }
            else if (abs(asteroidList[i]) == abs(st.top())) {
                st.pop();
            }
        }
        else {
            st.push(asteroidList[i]);
        }
    }

    while (!st.empty()) {
        ans.push_back(st.top());
        st.pop();
    }

    reverse(ans.begin(), ans.end());
    return ans;
}