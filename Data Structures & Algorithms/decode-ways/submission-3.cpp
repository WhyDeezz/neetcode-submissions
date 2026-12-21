class Solution {
public:
    
    int dfs(string s, int index , vector<int>&dp){
        int count = 0;
        if( index == s.size())
        {
    
            return 1;
        }
        if (s[index] == '0') return 0;
        
        if(dp[index] != -1) return dp[index];

        for(int i = index ; i < s.size() && i < index + 2 ; i++){
            string part = s.substr(index , i-index+1);
            
            if( stoi(part) > 0  && stoi(part) < 27 )
            {

          
                count += dfs(s,i+1,dp);
               
            }
           
        }
        dp[index] = count;
        return count;


    }
    int numDecodings(string s) {
        vector<int> dp(s.size(), -1);
        return dfs(s,0 ,dp);
    
  
      
        

        
    }
};
