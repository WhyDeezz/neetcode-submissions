class Solution {
public:
    vector<int> dp;

    int minCostClimbingStairs1(vector<int>& cost,int index){
        dp.resize(cost.size()+1, -1);
        if(index == 0){
        
            return 0;
        }
        if(index == 1){

            return 0;
        }
        if(dp[index ]!= -1) return dp[index];
        dp[index] = min(cost[index-1] + minCostClimbingStairs1(cost,index-1) ,  cost[index-2] + minCostClimbingStairs1(cost,index-2));
        return dp[index];

    }

   
    int minCostClimbingStairs(vector<int>& cost) {

           return minCostClimbingStairs1(cost, cost.size());

        
    }
};
