class Solution {
public:
    queue<pair<int,int>> q;
    
    set<pair<int,int>> pacific;
    set<pair<int,int>> atlantic;
    vector<vector<int>> sol;
    void bfs(vector<vector<int>>& heights , set<pair<int,int>>& ocean){
   
        while(!q.empty()){
            int size = q.size();
            for(int i = 0 ; i < size ; i++){
                auto[row,col] = q.front();
                q.pop();
                ocean.insert({row,col});
        
                vector<pair<int,int>> dir = {
                    {1,0},
                    {-1,0},
                    {0,1},
                    {0,-1}
                };
                for(auto [i,j]: dir)
                if(!(
                    row+i < 0 || row+i >= heights.size() ||
                    col+j < 0 || col+j >= heights[0].size() ||
                    ocean.count({row+i,col+j}) 
                ))
            {
                if(heights[row][col] <= heights[row+i][col+j])
                {
                    ocean.insert({row+i,col+j});
                    q.push({row+i,col+j});
                }
          
            }
                


            }
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        for (int c = 0; c < heights[0].size(); c++)
            q.push({0, c});
            
        for(int i = 0 ; i < heights.size() ; i++){
            q.push({i,0});
        }
        bfs(heights,pacific);

        for (int c = 0; c < heights[0].size(); c++)
            q.push({heights.size() - 1, c});

        for(int i = 0 ; i < heights[0].size() ; i++){
            q.push({i,heights[0].size()-1});
        }
        bfs(heights,atlantic);

        for(auto cord : atlantic){
            if(pacific.count(cord)){
                sol.push_back({cord.first, cord.second});
            }
        }
        return sol;

        
    }
};
