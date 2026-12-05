class Solution {
public:
    int maxDistance(vector<int>& colors) {
        vector<int> distances;
        int output;
        for(int i=0;i<colors.size()-1;i++){
            for(int j=colors.size()-1;j>i;j--){
                if(colors[i]!=colors[j]){
                    distances.push_back(j-i);
                    break;
                }
            }
        }
        output=*max_element(distances.begin(),distances.end());
        return output;
    }
};