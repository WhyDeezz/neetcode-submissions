class Solution {
public:
    queue<pair<int,int>> q;
    set<pair<int,int>> visited;
    int level = 0;

    bool containsFresh(vector<vector<int>>& grid){
        for(int i = 0 ; i < grid.size() ; i++){
            for(int j = 0 ; j < grid[0].size() ; j++){
                if(grid[i][j] == 1){
                    return true;
                }
            }
        }
        return false;
    }


    void bfs(vector<vector<int>>& grid){
    while(!(q.empty()))
    {
        int size = q.size();
        for(int i = 0 ; i < size ; i++)
        {
            auto [row , col] = q.front();
            q.pop();
            visited.insert({row,col});
            vector<pair<int,int>> dir =
            {
                {1,0},
                {0,1},
                {-1,0},
                {0,-1},
            };
            
            for(auto [i,j] : dir)
            {
                if(!(
                    visited.count({row+i,col+j}) ||
                    row+i < 0 || row+i >= grid.size() ||
                    col+j < 0 || col+j >= grid[0].size()
                    
                ))

                {
                    if(grid[row+i][col+j] == 1)
                    {
                        grid[row+i][col+j] = 2;
                        q.push({row+i,col+j});
                    }
                    
                    visited.insert({row+i,col+j});
                 
                }
            }
        }
        if(!q.empty()) level++;
    
            


        

    }
    }

    int orangesRotting(vector<vector<int>>& grid) {

        for(int i = 0 ; i < grid.size() ; i++){
            for(int j = 0 ; j < grid[0].size() ; j++){
                if(grid[i][j] == 2){
                    q.push({i,j});
                }
            }
        }
        bfs(grid);
        if(containsFresh(grid)) return -1;
        return level;
            
    }
};
