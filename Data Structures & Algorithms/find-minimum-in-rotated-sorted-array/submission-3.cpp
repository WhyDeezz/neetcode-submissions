class Solution {
public:
    int findMin(vector<int> &nums) {
        int low = 0;
        int high = nums.size()-1;
        int ans = INT_MAX;

        while(high >= low)
        {

            int mid = (low+high)/2;
            cout << high << " " << mid << " " << low << " " << endl;
            
            if(nums[mid] < ans) ans = nums[mid];

            if(nums[mid] >= nums[low])
            {
                if(nums[low] < ans) ans = nums[low];
                low = mid+1;
            }
            else if(nums[high] > nums[mid])
            {
                if(nums[mid] < ans) ans = nums[mid];
                high = mid-1;
            }
            else
            {
                break;
            }

                
            
        }
        return ans;

        
        
    }
};
