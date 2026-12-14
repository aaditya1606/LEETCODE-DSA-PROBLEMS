class Solution {
public:
    int countHillValley(vector<int>& nums) {
        int count=0;
        vector<int> arr;
        for(int i=0;i<nums.size();i++){
            if(arr.empty()||arr.back()!=nums[i]){
                arr.push_back(nums[i]);
            }
        }
        for(int i=1;i<arr.size()-1;i++){
            if(arr[i-1]>arr[i] && arr[i+1]>arr[i])count++;
            if(arr[i-1]<arr[i] && arr[i+1]<arr[i])count++;
        }
        return count;
    }
};