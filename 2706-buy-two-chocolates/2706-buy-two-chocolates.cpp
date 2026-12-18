class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        int output=money,count=0;
        sort(prices.begin(),prices.end());
        for(int i=0;i<prices.size();i++){
            if(output-prices[i]>=0 && count<2){
                output-=prices[i];
                count++;
            }
        }
        if(count==2)return output;
        else{return money;} 
    }
};