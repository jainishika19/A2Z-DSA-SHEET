class Solution {
  public:
   int find_root(int i,int n){
       int r=1;
       for(int j=1;j<=n;j++){
           r*=i;
       }
       return r;
   }
    int nthRoot(int n, int m) {
        // brute--
    //   int ans=-1;
    //       for(int i=0;i<=m;i++){
    //           int val=find_root(i,n);
    //           if(val==m){
    //               return i;
    //           }
    //       }
    
    //optimal
    int low=0,high=m;
      while(low<=high){
       int mid=(low+high)/2;
           int val=find_root(mid,n);
           if(val==m){
             return mid;
           }
           else if(val<m){
               low=mid+1;
           }
           else{
               high=mid-1;
           }
       }
           return -1;
        
    }
};