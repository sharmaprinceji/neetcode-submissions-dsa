class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxp=0;
        int buy=prices[0];

        for(int& sell:prices){
            maxp=max(maxp,sell-buy);
            buy=min(buy,sell);
        }
        return maxp;
    }
};
