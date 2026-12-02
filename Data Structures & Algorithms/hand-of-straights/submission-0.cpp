class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        sort(hand.begin(),hand.end());
        if(hand.size()%groupSize!=0){
            return false;
        }

        map<int,int> mp;
        for(int &hnum:hand){
            mp[hnum]++;
        }

        while(!mp.empty()){
            int se=mp.begin()->first;
           for(int i=0;i<groupSize;i++){
            if(mp[se+i]==0){
                return false;
            }
            mp[se+i]--;
            if(mp[se+i]<1){
                mp.erase(se+i);
            }
           }
        }
        return true;
    }
};
