class Solution {
public:


    int dfs(int amount , vector<int>& coins , int sum, int index,vector<vector<int>>&dp){
        if((sum >= amount)||index == coins.size()){
            if(sum == amount){
                
                return 1;
            } 
            else return 0;
        }
        int ways = 0;

        if(dp[index][sum] != -1) return dp[index][sum];

        for(int i = index ; i < coins.size() ; i++){
            
            ways+= dfs(amount,coins,sum+coins[i],i,dp);
       

        }
        dp[index][sum] = ways;
        return ways;
       

        
    }
    int change(int amount, vector<int>& coins) {
 
        vector<vector<int>> dp(coins.size(), vector<int>(amount + 1, -1));

        int am = dfs(amount,coins,0,0,dp);

        return am;
        
    }
};
