class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {

        vector<pair<int,int>> posAndSpeed;
        int size = position.size() ;

        for(int i = 0 ; i < size ; i++)
        {
            posAndSpeed.push_back({position[i],speed[i]});
        }
        sort(posAndSpeed.rbegin(),posAndSpeed.rend());


        double currentFleetTime = (double)(target - posAndSpeed[0].first) / posAndSpeed[0].second;
        int noOfFleet = 0;

        for(int i = 0 ; i < size ; i++)
        {
            double currCarTime = (double)(target - posAndSpeed[i].first) / posAndSpeed[i].second;
            if(currCarTime <= currentFleetTime)
            {
                
                continue;
            }
            else
            {
                currentFleetTime = currCarTime;
                noOfFleet++;
            }
        }
        return ++noOfFleet;



        



        
    }
};
