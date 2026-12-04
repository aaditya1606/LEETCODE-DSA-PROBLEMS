class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        vector<int> sums;
        int sum=nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i]>nums[i-1]){
                sum+=nums[i];
            }
            else{
                sums.push_back(sum);
                sum=nums[i];
            }
        }
        sums.push_back(sum);
        int maximum=*max_element(sums.begin(),sums.end());
        return maximum;
    }
};