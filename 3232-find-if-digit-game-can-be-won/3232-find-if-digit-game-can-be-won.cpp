class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
       int one_digit_sum=0,two_digit_sum=0;
       for(int i=0;i<nums.size();i++){
        if(nums[i]>=0 && nums[i]<=9){
            one_digit_sum+=nums[i];
        }
        else if(nums[i]>=10 && nums[i]<=99){
            two_digit_sum+=nums[i];
        }
        else{continue;}
       }
       if(one_digit_sum==two_digit_sum)return false;
       else{return true;}


    }
};