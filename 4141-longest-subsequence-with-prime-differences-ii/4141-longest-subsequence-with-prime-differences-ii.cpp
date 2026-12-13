class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        int mx=0;
        for(int x:nums)mx=max(mx,x);
        vector<bool>prime(mx+1,true);
        prime[0]=false;
        if(mx>=1)prime[1]=false;
        for(int i=2;i*i<=mx;i++){
            if(prime[i]){
                for(int j=i*i;j<=mx;j+=i)prime[j]=false;
            }
        }
        vector<int>dp(n,1);
        int ans=1;
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                int diff=abs(nums[i]-nums[j]);
                if(diff<=mx && prime[diff]){
                    dp[i]=max(dp[i],dp[j]+1);
                }
            }
            ans=max(ans,dp[i]);
        }
        return ans;
    }
};