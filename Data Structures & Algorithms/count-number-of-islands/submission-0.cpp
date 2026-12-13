class Solution {
public:
    set<pair<int,int>> visited;
    
    void bfs(vector<vector<char>>& grid , int row, int col){
        int rows = grid.size();
        int cols = grid[0].size();
        queue<pair<int,int>> q;
        q.push({row,col});
        visited.insert({row,col});
        while(!q.empty()){
            auto [row,col] = q.front();
            q.pop();
     
            
            vector<pair<int,int>> directions = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        

        for (auto [dr, dc] : directions) {
            int r = row + dr;
            int c = col + dc;

            if (r >= 0 && r < rows &&
                c >= 0 && c < cols &&
                grid[r][c] == '1' &&
                visited.find({r, c}) == visited.end()) {

                q.push({r, c});
                visited.insert({r, c});
            }
        }

        }
        return;
        
    }
    int numIslands(vector<vector<char>>& grid) {
        int sol = 0;
        if(!grid.size()) return 0;

        for(int i = 0 ; i < grid.size() ; i++){
            for(int j = 0 ; j < grid[0].size() ; j++){
                if(grid[i][j] == '1' && !visited.count({i, j}))
                {
                    bfs(grid,i,j);
                    sol++;
                    
                }
            }
        }
        return sol;
        
    }
};
