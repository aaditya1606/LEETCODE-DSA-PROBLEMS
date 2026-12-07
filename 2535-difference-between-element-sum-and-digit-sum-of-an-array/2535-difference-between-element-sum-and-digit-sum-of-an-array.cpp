class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int digit_sum=0,element_sum=0;
        for(int i=0;i<nums.size();i++){
            element_sum+=nums[i];
        }
        for(int i=0;i<nums.size();i++){
            while(nums[i]>0){
                int digit=nums[i]%10;
                digit_sum+=digit;
                nums[i]/=10;
            }
        }
        int diff=abs(element_sum-digit_sum);
        return diff;
    }
};