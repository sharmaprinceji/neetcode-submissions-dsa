class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
          int st=0;
          int fuel=0;
          int totaldiff=0;
          for(int i=0;i<gas.size();i++){
            int diff=gas[i]-cost[i];
            totaldiff+=diff;
            fuel+=diff;
            if(fuel<0){
                st=i+1;
                fuel=0;
            }
          }

          if(totaldiff<0) return -1;

          return st;
    }
};
