class Solution {
public:
    
    bool dfs(vector<int>&nums , int index , int sum, float target , vector<vector<int>>&dp ){
        if((sum >= target) || index == nums.size()){
            if((float)sum == target){
                return true;
            }
            return false;
            
        }
        if(dp[sum][index] != -1) return (dp[sum][index] == 1);

        dp[sum][index] = int(dfs(nums,index+1,sum+nums[index],target,dp) || dfs(nums,index+1,sum,target,dp));


        return(dp[sum][index]);
        
        
    }
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        
        for(int i = 0 ; i < nums.size() ; i++){
            sum += nums[i];
        }
        vector<vector<int>> dp(sum, vector<int>(nums.size(), -1));
        if(sum % 2 != 0) return false;
        float tar = sum/2;
        
        return dfs(nums,0,0,tar,dp);
        
    }
};
