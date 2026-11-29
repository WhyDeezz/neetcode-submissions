class Solution {
public:
    int trap(vector<int>& height) {
        int i = 0;
        int j = height.size() -1;
        int sum = 0;
        int currPrefixMax = 0;
        int currSufixMax = 0;
        if(j == 0) return 0;
        while(i < j)
        {
            if(currPrefixMax < height[i])
            {
                currPrefixMax = height[i];
            }
            if(currSufixMax < height[j])
            {
                currSufixMax = height[j];
            }
            if(height[i] > height[j])
            {
                j--;
                sum += (currSufixMax-height[j]) > 0? (currSufixMax-height[j]) : 0;
            }
            else
            {
                i++;
                sum += (currPrefixMax-height[i]) > 0? (currPrefixMax-height[i]) : 0;
            }
     
        }
        return sum;

 

        
    }
};