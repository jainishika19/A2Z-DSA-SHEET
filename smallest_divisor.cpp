#include<bits/stdc++.h>
#include<vector>
using namespace std;

class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
    // int ans=0;
    // brute---TLE 
    // int high=*max_element(nums.begin(),nums.end());
        // for(int i=1;i<=high;i++){
        //     int sum=0;
        //     for(int j=0;j<nums.size();j++){
        //         int n=(nums[j]+i-1)/i;
        //         sum+=n;
        //     }
        //     if(sum<=threshold){
        //        return i;
        //     }
        // }

        int low=1,high=*max_element(nums.begin(),nums.end());
        int ans=INT_MAX;
        while(low<=high){
            int mid=(low+high)/2;
            int sum=0;
            for(int j=0;j<nums.size();j++){
                int n=(nums[j]+mid-1)/mid;
                sum+=n;

            }
            if(sum<=threshold){
                high=mid-1;
                ans=min(mid,ans);

            }
            else{
               low=mid+1;
            }
        }
        return ans;
    }
};