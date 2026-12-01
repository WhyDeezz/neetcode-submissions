class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int low = 0;
        int high = matrix.size()-1;
        while(low <= high)
        {
            int mid = (low + high)/2;
            cout << low << " " << mid << " " << high << endl;
            if(matrix[mid][0] == target) return true;
            else if(matrix[mid][0] > target) high = mid-1;
            else
            {
                if(matrix[mid][matrix[0].size()-1] < target)
                {
                    low = mid+1;
                }
                else if(matrix[mid][matrix[0].size()-1] == target)
                {
                    return true;
                }
                else
                {
                    int low2 = 0;
                    int high2 = matrix[0].size()-1;
                    while(low2 <= high2)
                    {
                        int mid2 = (low2+high2)/2;
                     
                        if(matrix[mid][mid2] == target) return true;
                        else if(matrix[mid][mid2] > target) high2 = mid2-1;
                        else low2 = mid2+1;

                    }
                    break;
          
                }
            }
            


            
        }
        return false;

        
    }
};
