class Solution {
public:
    int mySqrt(int x) {

        // these are BS(on answers)problem means we know range of ans in advance
    //    BRUTE---
        // int ans=0;
        // for(int i=0;i<=x;i++){
        //     if(i*i<=x){
        //         ans=i;
        //     }
        //     else{
        //         break;
        //     }
        // }
        // return ans;

        // OPTIMAL--BINARY SEARCH
        // if(x==0)return 0;
        // int low=1,high=x;
        // int ans=1;
        // while(low<=high){
        //     //as (int + int)can be overflow---
        //     // so use (long long)
        //    long long mid=((long long)low+high)/2;
        //    long long val=mid*mid;
        //     if(val<=x){
        //         ans=mid;
        //         low=mid+1;
        //     }
        //     else{
        //         high=mid-1;

        //     }
        // }
        // return ans;

        // MORE OPTIMISED---same as optimal with some modification
         int low=1,high=x/2,ans=0;

        if(x<2)return x;

        while(low<=high){
            int mid=low+(high-low)/2;

            if(mid<=x/mid){//same as mid*mid<=x but it avoid int overflow
                ans=mid;
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        return ans;
        //we can also return high as high will definately point the answer at the last
    }
};