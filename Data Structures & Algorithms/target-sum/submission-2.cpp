class Solution {
public:
    int dfs(vector<int>& nums, int target , int index , int sum , vector<vector<int>> & dp,int offset) {
        if(index == nums.size()){
            if(sum == target) return 1;
            else return 0;
        }
        if(dp[index][sum+offset] != -1) return dp[index][sum+offset];
        dp[index][sum+offset] = (dfs(nums,target,index+1,sum+nums[index],dp,offset)+dfs(nums,target,index+1,sum-nums[index],dp,offset));
        return dp[index][sum+offset];
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int sum = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            sum += nums[i];
        }
        vector<vector<int>> dp(nums.size(), vector<int>(2*sum+1, -1));
        return dfs(nums,target,0,0,dp,sum);
        
    }
};
