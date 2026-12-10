class Solution {
public:
    vector<int> temp;
    vector<vector<int>> sol;

    void combinationSum1(vector<int>& nums , int target , int ind , int sum){
        if(sum >= target)
        {
            if(sum == target) sol.push_back(temp);
            return;
        }
        for(int i = ind ; i < nums.size() ; i++){
            temp.push_back(nums[i]);
            combinationSum1(nums , target , i , sum+nums[i] );
            temp.pop_back();
        }


    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        combinationSum1(nums,target,0,0);
        return sol;
    }
};
