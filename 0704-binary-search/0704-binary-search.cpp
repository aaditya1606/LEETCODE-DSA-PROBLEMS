class Solution {
public:
    int search(vector<int>& nums, int target) {
        int length = nums.size();
        int start = 0, end = length - 1, mid;
        bool flag = false;
        while (start <= end) {
            mid = start + (end - start) / 2;
            if (nums[mid] == target) {
                flag = true;
                break;
            } else if (nums[mid] < target) {
                start = mid + 1;
            } else {
                end = mid - 1;
            }
        }
        if (flag == false) {
            return -1;
        }
        else{
          return mid;
        }
    }
};