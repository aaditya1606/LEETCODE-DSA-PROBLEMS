class Solution {
public:
    int mySqrt(int x) {
      int start=1,end=x,mid,index;
      while(start<=end){
        mid=start+(end-start)/2;
        if(mid==x/mid){
          index=mid;
          break;
        }
        else if(mid<x/mid){
          start=mid+1;
        }
        else{
          index=mid-1;
          end=mid-1;
        }
      }
      return index;
    }
};