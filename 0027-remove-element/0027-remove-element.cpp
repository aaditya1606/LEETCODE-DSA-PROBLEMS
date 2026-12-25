class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
     sort(nums.begin(),nums.end());
     vector<int> result;
     for(int i=0;i<nums.size();i++){
        if(nums[i]==val){
            continue;
        }
        else{
            result.push_back(nums[i]);
        }
     }   
     int k=result.size();
     for(int i=0;i<result.size();i++){
        nums[i]=result[i];
     }
     return k;
    }
};