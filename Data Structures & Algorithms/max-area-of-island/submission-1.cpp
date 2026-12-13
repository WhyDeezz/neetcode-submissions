class Solution {
public:
    set<pair<int,int>> visited;
    int currSize = 0;
    int dfs(vector<vector<int>>& grid,int row , int col){
        if((row >= grid.size() || row < 0 || col < 0 || col >= grid[0].size()) ||grid[row][col] == 0||visited.count({row,col})){
            return 0;
        }
        visited.insert({row, col});
        return 1 + dfs(grid,row+1,col) + dfs(grid,row,col+1) + dfs(grid,row-1,col) + dfs(grid,row,col-1);
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int sol = 0;
        for(int i = 0 ; i < grid.size() ; i++){
            for(int j = 0 ; j < grid[0].size() ; j++){
                if((grid[i][j] == 1) && !(visited.count({i,j}))){
                    sol = max(sol , dfs(grid,i,j));
                    
                }
             }
        }
        return sol;
        
    }
};
