class Solution {
public:
    vector<vector<int>>sol;
    vector<int> temp;
    
    void subsetsIndex(vector<int>& nums,int i)
    {
        
        
   
        if(i >= nums.size())
        {
            sol.push_back(temp);
            return;
        }

        temp.push_back(nums[i]);

        subsetsIndex(nums,i+1);

        temp.pop_back();

        subsetsIndex(nums,i+1);
        

        
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        subsetsIndex(nums,0);
        return sol;





        
    }
};
