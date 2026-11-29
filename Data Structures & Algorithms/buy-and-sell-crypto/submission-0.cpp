class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int minPriceIndex = 0;
        int maxPriceIndex = 0;
        int maxProfit = 0;

        for(int i = 0 ; i < prices.size() ; i++)
        {
            if(prices[i] < minPrice)
            {
                minPrice = prices[i];
                minPriceIndex = i;

            }
         
            if((prices[i]-minPrice) > maxProfit)
            {
                maxProfit = (prices[i]-minPrice);
                maxPriceIndex = i;
            }
        }

        return(maxProfit);
       

        
    }
};
