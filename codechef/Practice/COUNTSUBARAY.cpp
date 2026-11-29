// Problem: COUNTSUBARAY
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/arrays/ARRAYSPRO/problems/COUNTSUBARAY
// Solved on: 2026-11-29T10:26:14.082Z

class Solution {
public:
    int subarraySum(vector<int>& arr, int k) {
        // write your code here
        int sum=0;
        unordered_map<int,int>mpp;
        mpp[0]=1;
        int l=0;
        for(int i=0;i<arr.size();i++){
            sum+=arr[i];
            if(mpp.count(sum-k)){
                l+=mpp[sum-k];
            }
            mpp[sum]++;
        }
        return l;
    }
};

