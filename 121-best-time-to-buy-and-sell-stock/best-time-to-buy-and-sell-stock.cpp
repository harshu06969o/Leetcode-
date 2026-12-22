class Solution {
public:
    int maxProfit(vector<int>& prices) {
         int n = prices.size();
          int profit =0;
           int buying_price=INT_MAX;
         for( int i =0;i<n;i++){
            if(prices[i]<buying_price){
                buying_price = prices[i];
            }
            else{
                profit = max( profit, prices[i]-buying_price);
            }
            

         }
         return profit;
        
    }
};