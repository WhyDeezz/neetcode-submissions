class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;

        vector<int> s1hash(26,0);
        vector<int> s2hash(26,0);
        

        for(int i = 0 ; i < s1.size() ; i++)
        {
            s1hash[s1[i] - 'a'] +=  1;
        }

        int i = 0;
        int j = s1.size()-1;

        for(int k = i ; k <= j ; k++)
        {
            s2hash[s2[k] - 'a']++;
        }


        while(j < s2.size()-1)
        {
            
            if(s1hash == s2hash) return true;
            else
            {
                j++;
                s2hash[s2[j] - 'a']++;
                s2hash[s2[i] - 'a']--;
                i++;
            }

        }
        return s1hash == s2hash;



        
    }
};
