class Solution {
public:
        bool no_of_bouque(int b,vector<int>nums,int k,int m){
        int ans=0;
        int cnt=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]<=b){
                cnt++;
            }
            else{
                ans+=cnt/k;
                cnt=0;
            }
        }
        ans+=cnt/k;
        if(ans>=m){
            return true;
        }
        else return false;

}
    int minDays(vector<int>& bloomDay, int m, int k) {
        long long n=bloomDay.size();
   if((long long)m *(long long)k >n){
      return -1;
    }


    //BRUTE-----
    // int mini=*min_element(bloomDay.begin(),bloomDay.end());
    // int maxi=*max_element(bloomDay.begin(),bloomDay.end());
    // for(int b=mini;b<=maxi;b++){
    //     if(no_of_bouque(b,bloomDay,k,m)){
    //        return b;
           
    //     }
    // }

    // OPTIMAL
    int low=*min_element(bloomDay.begin(),bloomDay.end());
    int high=*max_element(bloomDay.begin(),bloomDay.end());

     int find=-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(no_of_bouque(mid,bloomDay,k,m)){
            find=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
 return find;
    }
};