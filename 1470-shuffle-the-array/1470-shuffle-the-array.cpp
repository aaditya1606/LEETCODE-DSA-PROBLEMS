class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> x(n);
        vector<int> y(n);
        int i=0;
        for(int j=0;j<n;j++){
            x[j]=nums[i];
            i++;
        }
        for(int j=0;j<n;j++){
            y[j]=nums[i];
            i++;
        }
        i=0;
        for(int j=0;j<2*n;j=j+2){
            nums[j]=x[i];
            i++;
        }
        i=0;
        for(int j=1;j<2*n;j=j+2){
            nums[j]=y[i];
            i++;
        }
        return nums;
    }
};