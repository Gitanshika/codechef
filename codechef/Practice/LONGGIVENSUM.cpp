// Problem: LONGGIVENSUM
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/arrays/ARRAYSPRO/problems/LONGGIVENSUM
// Solved on: 2026-11-29T09:42:46.628Z

class Solution {
public:
    int longestSubarraySum(vector<int>& arr, int k) {
        // write your code here
        
        int ml=0;
        int sum=0;
        map<int,int>mpp;
        mpp[0]=-1;
        for(int i=0;i<arr.size();i++){
            sum+=arr[i];
            
            if(mpp.count(sum-k)){
                ml=max(ml,i-mpp[sum-k]);
            }
            else{
            mpp[sum]=i;
            }
        }
        return ml;
    }
};