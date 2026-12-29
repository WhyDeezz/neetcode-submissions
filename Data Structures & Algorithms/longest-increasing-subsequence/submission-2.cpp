class Solution {
public:
    
    
    

    int dfs(vector<int>&nums , int index , vector<int> &dp){
        int size = 1;
        if(dp[index] != -1) return dp[index];
        

        
        for(int i = index+1 ; i < nums.size(); i++){
            if(nums[i] > nums[index])
            {
                
                size = max(size,1+dfs(nums,i,dp));
               
            }
        }
        return dp[index] = size;
    }
    int lengthOfLIS(vector<int>& nums) {
        vector<int> dp(nums.size(),-1);
        int maxi = 0;
        for(int i = 0 ; i < nums.size() ; i++){ 
            int ans = dfs(nums,i,dp);
            maxi = max(maxi,ans);
        }
        return maxi;
        
        
    }
};
