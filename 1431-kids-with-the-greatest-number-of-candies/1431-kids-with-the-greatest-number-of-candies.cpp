class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int size=candies.size();
        vector<bool> results(size);
        int greatest_flag=1;
        for(int i=0;i<size;i++){
            int value=candies[i]+extraCandies;
            for(int j=i-1;j>=0;j--){
                greatest_flag=1;
                if(value<candies[j]){
                    greatest_flag=0;
                    break;
                }
                else{
                    continue;
                }
            }
            if(greatest_flag==0){
                results[i]=false;
            }
            else{
                for(int k=i+1;k<size;k++){
                    greatest_flag=1;
                    if(value<candies[k]){
                        greatest_flag=0;
                        break;
                    }
                    else{
                        continue;
                    }
                }
                if(greatest_flag==0){
                    results[i]=false;
                }
                else{
                    results[i]=true;
                }
            }
        }
        return results;
    }
};