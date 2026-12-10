class Solution {
public:
    vector<vector<int>> sol;
    vector<int> temp;
    
    void combinationSum21(vector<int>& candidates, int target , int index , int sum){
        if(candidates.size() == 0) return;

        
        
        if((sum >= target) || (index >= candidates.size()))
        {
            if(sum == target) sol.push_back(temp);
            return;
        }
    
            temp.push_back(candidates[index]);
            combinationSum21(candidates, target , index+1 , sum + candidates[index]);
            temp.pop_back();
            while((index+1 < candidates.size() )&&(candidates[index] == candidates[index+1]) )
            {
               index++;
            }
            combinationSum21(candidates, target , index+1 , sum);

    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        
        sort(candidates.begin(),candidates.end());
        if(candidates.size() == 1)
        {
            if(candidates[0] == target){
                temp.push_back(target);
                sol.push_back(temp);
                return sol;

            }
            else{
                return sol;
            }
        }
        combinationSum21(candidates, target , 0 , 0);
        return sol;

        
    }
};
