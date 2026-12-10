class Solution {
public:
    vector<int> temp;
    vector<vector<int>> sol;
    int arrSum(vector<int>& nums){
        int sums = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            sums += nums[i];
        }
        return sums;
    }
    void combinationSum1(vector<int>& nums , int target , int ind){
        if(arrSum(temp) >= target)
        {
            if(arrSum(temp) == target) sol.push_back(temp);
            return;
        }
        for(int i = ind ; i < nums.size() ; i++){
            temp.push_back(nums[i]);
            combinationSum1(nums , target , i);
            temp.pop_back();
        }


    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        combinationSum1(nums,target,0);
        return sol;
    }
};
