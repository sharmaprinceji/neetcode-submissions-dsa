class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int res = 0,l=0;
        for (int r = 1; r < prices.size(); r++) {
          if(prices[l]<prices[r]){
            res=max(res,prices[r]-prices[l]);
          }
          else{
            l=r;
          }
        }
        return res;
    }
};
