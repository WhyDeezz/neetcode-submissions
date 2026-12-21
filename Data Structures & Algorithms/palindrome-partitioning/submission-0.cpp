class Solution {
public:
    vector<string> temp;
    vector<vector<string>> sol;
    bool isPal(string s){
        string copy = s;
        reverse(copy.begin() , copy.end());
        return (s == copy);
    }
    void dfs(string s, int index){
        
        if(index == s.size())
        {
            sol.push_back(temp);
            return;
        }
        

        for(int i = index ; i < s.size() ; i++ ){
            if(isPal(s.substr(index , i-index+1)))
            {
                temp.push_back(s.substr(index , i-index+1));
                dfs(s,i+1);
                temp.pop_back();
            }

        }
    }
    vector<vector<string>> partition(string s) {
        dfs(s,0);
        return sol;
        
    }
};
