class Solution {
public:
    int sumOfSq(int n){
        int sum = 0;
        while(n > 0){

            sum += (n%10)*(n%10);
            n = n/10;
        }
        return sum;
    }
    bool isHappy(int n) {
        set<int> se;
        int cpy = n;
        while(!se.count(cpy)){
            se.insert(cpy);
            cpy = sumOfSq(cpy);
           
          
            if(cpy == 1) return true;
            cout<<cpy<<endl;
            
        }
        return false;

        
        
    }
};
