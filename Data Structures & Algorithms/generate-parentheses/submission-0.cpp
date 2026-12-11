class Solution {
public:
    string temp;
    vector<string> s;

    void generateParenthesis1(int n , int right , int left){
        if(right == n && left == n)
        {
            s.push_back(temp);
            return;
        }
        if(left < n) 
        {
            temp.push_back('(');
            generateParenthesis1(n , right , left+1);
            temp.pop_back();
        }
        if((left > right)){
            temp.push_back(')');
            generateParenthesis1(n , right+1 , left);
            temp.pop_back();
        }


    }

    vector<string> generateParenthesis(int n) {
            generateParenthesis1(n,0,0);
            return s;
        
    }
};
