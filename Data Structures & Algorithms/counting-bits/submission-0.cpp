class Solution {
public:
    int count(int n) {
        int count = 0;
        for(int i = 0 ; i < 32 ; i++){
            if((1 << i) & n){
                count++;
            }

        }
        return count;
    }
    vector<int> countBits(int n) {
        vector<int> nums;
        for(int i = 0 ; i <= n ; i++){
            nums.push_back(count(i));
        }
        return nums;
 
    }
};
