class Solution {
public:
    int maxAdjacentDistance(vector<int>& nums) {
        vector<int> differences;
        for(int i=1;i<nums.size();i++){
            int diff=abs(nums[i]-nums[i-1]);
            differences.push_back(diff);
        }
        int diff=abs(nums[nums.size()-1]-nums[0]);
        differences.push_back(diff);
        int ans=*max_element(differences.begin(),differences.end());
        return ans;
    }
};