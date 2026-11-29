// Problem: HASHP03
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/arrays/ARRAYSPRO/problems/HASHP03
// Solved on: 2026-11-29T10:39:55.585Z

class Solution {
public:
    int subarraySum(int nums[], int n, int k) {
        //Write your code here
        int sum=0;
        unordered_map<int,int>mpp;
        mpp[0]=1;
        int l=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            if(mpp.count(sum-k)){
                l+=mpp[sum-k];
            }
            mpp[sum]++;
        }
        return l;
    }
};
    