class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        sort(piles.begin(),piles.end());
        int start=1;
        int end=0,mid,ans;
        for(int i=0;i<n;i++){
        end=max(end,piles[i]);
        }
        while(start<=end){
            mid=start+(end-start)/2;
            long long int totaltime=0;
            for(int i=0;i<n;i++){
                int time=piles[i]/mid;
                totaltime=totaltime+time;
                if(piles[i]%mid!=0){
                    totaltime++;
                }
            }
            if(totaltime>h){
                start=mid+1;
            }
            else{
                ans=mid;
                end=mid-1;
            }
        }
        return ans;
    }
};