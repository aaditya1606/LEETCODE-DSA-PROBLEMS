class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        vector<int> counts;
        int ones = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 1) {
                ones++;
            } else {
                counts.push_back(ones);
                ones = 0;
                continue;
            }
        }
        counts.push_back(ones);
        int max = *max_element(counts.begin(), counts.end());
        return max;
    }
};