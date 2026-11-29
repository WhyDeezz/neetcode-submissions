class Solution {
public:
    int characterReplacement(string s, int k) {
        int i = 0;
        int j = 0;
        int maxF = 0;
        int maxL = 0;
        int fr[26] = {0};

        while((i < s.size()) && (j < s.size()))
        {
            cout<< i << "," << j << endl ;
            fr[s[i]-'A']++;
            if(fr[s[i]-'A'] > maxF) maxF = fr[s[i]-'A'];
      
            if((i-j+1) - maxF > k)
            {

                
                fr[s[j]-'A']--;
                j++;

            }
            if(maxL < i-j+1) maxL = i-j+1;
            i++;
        }

        return maxL;


    }
};
