class Solution {
public:
    string minWindow(string s, string t) {
        int i = 0;
        int j = 0;
        int currHash[128] = {0};
        int needHash[128] = {0};
        int curr = 0;
        int need = t.size();
        int sol = INT_MAX;
        int start = 0;

        for (int i = 0; i < t.size(); i++) {
            needHash[t[i]]++;
        }

        while (j < s.size()) {

            if (curr < need) {
                currHash[s[j]]++;

                if (currHash[s[j]] <= needHash[s[j]]) {
                    curr++;
                }
            }

            while (curr == need) {

                if (j-i+1 < sol) {
                    sol = j-i+1;
                    start = i;
                }

                currHash[s[i]]--;

                if (currHash[s[i]] < needHash[s[i]]) {
                    curr--;
                }

                i++;
            }

            j++;
        }

        return sol == INT_MAX ? "" : s.substr(start, sol);
    }
};