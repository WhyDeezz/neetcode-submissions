class Solution {
public:
long long timeForKoko(vector<int>& piles, int rate)
{
    long long time = 0;
    for (int i = 0; i < piles.size(); i++)
    {
        time += (long long)(piles[i] + rate - 1) / rate;
    }
    return time;
}
    int minEatingSpeed(vector<int>& piles, int h) {
        int max = 0;
        for(int i = 0; i < piles.size() ; i++)
        {
            if(piles[i] > max) max = piles[i];
        }
        

        int low = 1;
        int high = max;
        int ans;
        while(low <= high)
        {
            int mid = (low+high)/2;
            cout<< high << " " << mid << " " << low << " "<<timeForKoko(piles, mid) <<  endl;
       

            if(timeForKoko(piles, mid) <= h) 
            {
                ans = mid;
                high = mid-1;
                
            }
            
            else 
            {
                low = mid+1;
                
            }
        }
        return ans;
    }
};
