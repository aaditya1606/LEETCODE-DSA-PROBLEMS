class Solution {
public:
    vector<int> sortEvenOdd(vector<int>& nums) {
        if(nums.size()==1)return nums;
        else{
            for(int i=1;i<nums.size();i+=2){
                for(int j=i;j<nums.size();j+=2){
                    if(nums[i]<=nums[j]){
                        swap(nums[i],nums[j]);
                    }
                }
            }
            for(int i=0;i<nums.size();i+=2){
                for(int j=i;j<nums.size();j+=2){
                    if(nums[i]>=nums[j]){
                        swap(nums[i],nums[j]);
                    }
                }
            }
            return nums;
        }
    }
};