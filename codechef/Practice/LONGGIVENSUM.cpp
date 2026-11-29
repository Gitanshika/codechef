// Problem: LONGGIVENSUM
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/arrays/ARRAYSPRO/problems/LONGGIVENSUM
// Solved on: 2026-11-29T09:30:17.560Z

class Solution {
public:
    int longestSubarraySum(vector<int>& arr, int k) {
        // write your code here
        
        int ml=0;
        int sum=0;
        map<int,int>mpp;
        for(int i=0;i<arr.size();i++){
            sum+=arr[i];
            if(sum==k){
                ml=max(ml,i+1);
            }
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