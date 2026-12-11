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
        while(i < nums.size() && nums[i] < val) 
        {
            i++;
        }
        nums.insert(nums.begin()+i,val);
        return(nums[nums.size()-k]);
    }
};
