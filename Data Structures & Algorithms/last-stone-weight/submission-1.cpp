class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        multiset<int> s;
        for(int i = 0 ; i < stones.size() ; i++){
            s.insert(stones[i]);
        }
        while(s.size() > 1)
        {
            int a = *prev(s.end());
            s.erase(prev(s.end()));
            int  b = *prev(s.end());
            s.erase(prev(s.end()));
            s.insert(abs(a-b));
        }
        return *(prev(s.end()));

        
    }
};
