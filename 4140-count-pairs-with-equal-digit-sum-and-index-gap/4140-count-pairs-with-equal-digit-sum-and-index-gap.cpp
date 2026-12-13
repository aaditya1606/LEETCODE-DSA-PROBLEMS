class Solution {
public:
    int digitsum(int x){
        int sum=0;
        while(x>0){
            sum+=x%10;
            x/=10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int,long long> mp;
        long long ans=0;
        for(int j=0;j<nums.size();j++){
            int i=j-d;
            if(d==0)i=j-1;
            if(i>=0){
                mp[digitsum(nums[i])]++;
            }
            ans+=mp[digitsum(nums[j])];
        }
        return ans;
    }
};