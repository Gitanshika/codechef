// Problem: SUBARRAYSUM
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/arrays/ARRAYSPRO/problems/SUBARRAYSUM
// Solved on: 2026-11-29T09:12:32.783Z

int largestSubarrayWithSumZero(vector<int>& arr) {
    //write code here...
    unordered_map<int,int>mpp;
    mpp[0]=1;
    int l=0;
    int sum=0;
    int ml=0;
    for(int i=0;i<arr.size();i++){
        sum+=arr[i];
        if(mpp.count(sum)){
            l+=mpp[sum];
            ml=max(ml,i+1);
        }
        mpp[sum]++;
    }
    return ml;
}