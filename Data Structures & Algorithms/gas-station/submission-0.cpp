class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int totalGas = accumulate(gas.begin(),gas.end(),0);
        int totalCost = accumulate(cost.begin(),cost.end(),0);
        if(totalCost>totalGas)return -1;
        int tank = 0, index = 0;
        for(int i=0;i<gas.size();i++)
        {
            tank = tank + gas[i]-cost[i];
            if(tank<0){
                tank=0;
                index=i+1;
            }
        }
        return index;
    }
};
