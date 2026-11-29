// Problem: PREP27
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/arrays/ARRAYSPRO/problems/PREP27
// Solved on: 2026-11-29T17:29:13.359Z

#include <bits/stdc++.h>
#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> fourSum(vector<int>& nums, int n, int x) {
    vector<vector<int>> ans;

    sort(nums.begin(), nums.end());

    for(int i = 0; i < n-3; i++) {

        if(i > 0 && nums[i] == nums[i-1])
            continue;

        for(int j = i+1; j < n-2; j++) {

            if(j > i+1 && nums[j] == nums[j-1])
                continue;

            int left = j+1;
            int right = n-1;

            while(left < right) {

                long long sum = (long long)nums[i] + nums[j]
                              + nums[left] + nums[right];

                if(sum == x) {

                    ans.push_back({
                        nums[i], nums[j], nums[left], nums[right]
                    });

                    left++;
                    right--;

                    while(left < right && nums[left] == nums[left-1])
                        left++;

                    while(left < right && nums[right] == nums[right+1])
                        right--;
                }

                else if(sum < x) {
                    left++;
                }

                else {
                    right--;
                }
            }
        }
    }

    return ans;
}

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n, x;
        cin >> n >> x;

        vector<int> nums(n);

        for(int i = 0; i < n; i++) {
            cin >> nums[i];
        }

        vector<vector<int>> ans = fourSum(nums, n, x);

        cout << ans.size() << "\n";

        for(auto v : ans) {
            for(int i = 0; i < 4; i++) {
                cout << v[i] << (i == 3 ? '\n' : ' ');
            }
        }
    }

    return 0;
}