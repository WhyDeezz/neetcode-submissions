class KthLargest {
public:
    vector<int> nums;
    int k;

    KthLargest(int k, vector<int>& nums) {
        this->k = k;
        this->nums = nums;

        sort(this->nums.begin(), this->nums.end());
    }

    int add(int val) {
        int i = 0;
        int high = nums.size();
        int low = 0;
        while(low < high)
        {
            int mid = (low+high)/2 ;
            if(val > nums[mid]) low = mid+1;
            else  high = mid;
   

        }

        nums.insert(nums.begin()+low,val);
        return(nums[nums.size()-k]);
    }
};
