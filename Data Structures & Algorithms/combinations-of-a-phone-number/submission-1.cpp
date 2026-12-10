class Solution {
public:
    unordered_map<char, string> keypad = {
        {'1', ""},
        {'2', "abc"},
        {'3', "def"},
        {'4', "ghi"},
        {'5', "jkl"},
        {'6', "mno"},
        {'7', "pqrs"},
        {'8', "tuv"},
        {'9', "wxyz"},
        {'*', "+"},
        {'0', " "},
        {'#', "#"}
    };
    vector<string> sol;
    string s = "";
    void letterCombinations1(string digits,int index){
        if(digits == "") return;

        if(index >= digits.size()){
            sol.push_back(s);
            return;
        }
        for (auto edge : keypad[digits[index]]){
            s.push_back(edge);
            letterCombinations1(digits,index+1);
            s.pop_back();

        }

    }

    vector<string> letterCombinations(string digits) {

        letterCombinations1(digits,0);
        return sol;

   
    }
};
