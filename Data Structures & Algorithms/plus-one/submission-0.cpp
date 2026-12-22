class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        
       vector<int>sol;
        int carry = 1;
        for(int i = digits.size()-1 ; i >= 0 ; i--){
            digits[i] = digits[i]+carry;
            carry = digits[i] / 10;
            digits[i] = digits[i] % 10;
            

            cout<< carry << endl;
        }
        if(carry == 1){
            sol.push_back(carry);
            for(int i = 0 ; i < digits.size() ; i++){
                sol.push_back(digits[i]);
            }
            return sol;
        }
        else{
            return digits;
        }
        
        
    }
};
