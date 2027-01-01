class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
      int surplus=0;
      int deficit=0;
      int start=0;
      for(int i=0;i<gas.size();i++){
        deficit+=gas[i]-cost[i];
        surplus += gas[i]-cost[i] ;
        if(surplus<0){
            surplus=0;
            start=i+1;
        }
      }
      if(deficit>=0){
        return start;
      }
      return -1;}
};