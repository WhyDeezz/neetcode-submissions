class Solution {
public:
    int summ(vector<int>& arr)
    {
        int sum = 0;
        for(int i = 0 ; i < arr.size() ; i++){
            sum += arr[i];
        }
        return sum;
    }
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        cout<<summ(gas)<<endl;
        cout<<summ(cost)<<endl;
        if(summ(gas) < summ(cost)) return -1;

        int total = 0;
        int res = 0;

        for(int i=0 ; i < gas.size() ; i++){
            total += gas[i]-cost[i];
            if(total < 0){
                total = 0;
                res = i+1;
            }
        }
        return res;
        
    }
};
