class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int count=0;
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            bool flag=false;
            for(int j=0;j<i;j++){
                if(nums[i]==nums[j]){
                    flag=true;
                    break;
                }
            }
            if(flag==true){
                continue;
            }
            else{
                ans.push_back(nums[i]);
                count++;
            }
        }
        for(int i=0;i<ans.size();i++){
            nums[i]=ans[i];
        }
        return count;
    }
};