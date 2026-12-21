class Solution {
public:
    int dfs(vector<int>& nums,vector<int>& dp,int index){
        if(index == nums.size()-1) return nums[nums.size()-1];
        if(index > nums.size()-1) return 0;
        if(dp[index] >= 0) return dp[index];
        dp[index] = max(nums[index]+dfs(nums,dp,index+2),dfs(nums,dp,index+1));
        return(dp[index]);
    }
    
    int rob(vector<int>& nums) {
        vector<int> dp(nums.size(),-1);
        return dfs(nums,dp,0);

        
    }
};
