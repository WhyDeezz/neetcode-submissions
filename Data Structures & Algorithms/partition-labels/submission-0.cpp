class Solution {
public:
    int lastIndex(string s, char ch){
        int index = 0;
        for(int i = 0 ; i < s.size() ; i++){
            if(s[i] == ch) index = i;
        }
        return index;
    }
    vector<int> partitionLabels(string s) {
        vector<int> sol;
        vector<int> hash(26);
        int size = 0;
        int currLast = 0;
        for(int i = 0 ; i < s.size() ; i++){
            if(lastIndex(s,s[i]) > currLast) currLast = lastIndex(s,s[i]);
            size++;
            if(i == currLast){
                sol.push_back(size);
                size = 0;
            
            }
        }

        return sol;

        
       

        
    }
};
