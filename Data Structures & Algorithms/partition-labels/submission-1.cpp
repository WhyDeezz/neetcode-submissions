class Solution {
public:

    vector<int> partitionLabels(string s) {

        vector<int> sol;
        vector<int> hash(26);

        int size = 0;
        int currLast = 0;
        int index = 0;

        for(int i = 0 ; i < s.size() ; i++){
            hash[s[i]-'a'] = i;
        }

        for(int i = 0 ; i < s.size() ; i++){
            if(hash[s[i]-'a'] > currLast) currLast = hash[s[i]-'a'] ;
            size++;
            if(i == currLast){
                sol.push_back(size);
                size = 0;
            
            }
        }

        return sol;

        
       

        
    }
};
