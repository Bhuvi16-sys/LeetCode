class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int total =0, currtank =0, startst =0;
        for(int i =0;i<gas.size();i++){
            int net = gas[i] - cost[i];
            total += net;
            currtank += net;
            if(currtank < 0){
                startst = i+1;
                currtank =0;
            }
        }
        return (total >=0)?startst : -1;
        
    }
};