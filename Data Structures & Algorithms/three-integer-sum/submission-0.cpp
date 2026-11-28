class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> triplets;
        vector<vector<int>> ans;
        
        for(int i = 0 ; i < nums.size() ; i++)
        {
            set<int>sums ;
           
            for(int j = 0 ; j < nums.size() ; j++)
            {
                if(i == j) continue;
                if (!sums.count(-(nums[i]+nums[j])))
                {
                    sums.insert((nums[j]));
                }
                else
                {
                 
                    vector<int> temp = {nums[i], nums[j], -(nums[i]+nums[j])};
                    sort(temp.begin(),temp.end());
                    triplets.insert(temp);

                }
            }
        }
        for(auto it: triplets )
        {
            ans.push_back(it);
        }
        return ans;
        
    }
};