class Solution {
public:
    int arraySign(vector<int>& nums) {
        int output=1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>0)output*=1;
            else if(nums[i]==0)output*=0;
            else{output*=-1;}
        }
        return output;
    }
};