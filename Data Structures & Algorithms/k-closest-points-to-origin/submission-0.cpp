class Solution {
public:

    
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>> sol;
        multimap<int,vector<int>> dis;
        vector<int> distance;
        for(int i = 0 ; i < points.size();i++){
            dis.insert({points[i][0]*points[i][0] + points[i][1]*points[i][1], points[i]});
          
        }
        auto it = dis.begin();
        for(int i = 0 ; i < k ; i++){
            sol.push_back(it->second);
            it++;
        }
        return sol;
        

        
    }
};
