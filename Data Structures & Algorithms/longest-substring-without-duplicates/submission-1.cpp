class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i = 0;
        int j = 0;
        int size = 0;
        int maxSize = 0;
        set<char> se;
        while(j < s.size() && i < s.size())
        {
            
            if(!se.count(s[j]))
            {
                se.insert(s[j]);
                j++;
                size++;
                if(size > maxSize) maxSize = size; 
            }
            else
            {
                se.erase(s[i]);
                size--;
                i++;
            
            }
        }
        return maxSize;
        
    }
};
