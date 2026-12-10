class Solution {
public:
    vector<vector<int>> sol;
    vector<int> temp;

    void subsetsWithDup1(vector<int>& nums , int index)
    {
        if(index >= nums.size()){
            sol.push_back(temp);
            return;
        }
        temp.push_back(nums[index]);
        subsetsWithDup1(nums,index+1);
        temp.pop_back();
        while(index+1 < nums.size() && nums[index+1] == nums[index]){
            index++;
        }
        subsetsWithDup1(nums,index+1);

    }


    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        subsetsWithDup1(nums,0);
        return sol;
        
    }
};
