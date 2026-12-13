class Solution {
public:
    set<pair<int,int>> visited;
    bool dfs(vector<vector<char>>& board , int row , int col, int index , string word){

        if(
            row < 0 || row >= board.size()||
            col < 0 || col >= board[0].size()||
            visited.count({row,col})||
            board[row][col] != word[index]
        ){
            return false;
        }

        if((index == word.size()-1)){
            return true;
        }

        visited.insert({row,col});
        bool found = (dfs(board,row+1,col,index+1,word) || dfs(board,row,col+1,index+1,word) || dfs(board,row-1,col,index+1,word)
            || dfs(board,row,col-1,index+1,word));
        visited.erase({row,col});
        return found;
    }
    bool exist(vector<vector<char>>& board, string word) {
        for(int i = 0 ; i < board.size() ; i++){
            for(int j = 0 ; j < board[0].size() ; j++){
                if(dfs(board,i,j,0,word)){
                    return true;
                }
            }
        }
        return false;
        
    }
};
