class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size()%groupSize != 0) return false;
        map<int,int> hash;

        for(int i = 0 ; i < hand.size() ; i++){
            hash[hand[i]]++;
        }
        while(!hash.empty()){
            int lowest = hash.begin()->first;
            for(int i = lowest ; i < groupSize+lowest ; i++){
                if(hash[i] == 0) return false;
                hash[i]--;
                if(hash[i] == 0) hash.erase(i);
            }
        }


        return true;

        
    }
};
