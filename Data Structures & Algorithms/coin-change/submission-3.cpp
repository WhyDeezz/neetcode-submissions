class Solution {
public:
    vector<int> temp;
    int sol = INT_MAX;
    int dfs(vector<int>& coins, int amount, int remain , int size,vector<int>& dp )
    {
        if(remain <= 0)
        {
            
            if(remain == 0)
            {
    
                return 0;
            } 
            
            return INT_MAX;
        }
        int change = INT_MAX;

        if(dp[remain] != -1) return dp[remain];

        for(int i = 0 ; i < coins.size() ; i++){
        
            int res = dfs(coins, amount, remain - coins[i],size+1,dp)  ;
            if(res != INT_MAX)
                change = min(change, res+1);
        }

        dp[remain] = change;

        return change;
    }
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount+1,-1);
        int sol = dfs(coins,amount,amount,0,dp);
        return sol == INT_MAX ? -1 :sol ;
  
      
     
        
    }
};
