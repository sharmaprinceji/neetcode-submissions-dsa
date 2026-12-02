class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
       priority_queue<int> vec;
        for(int i=0;i<stones.size();i++){
            vec.push(stones[i]);
        }
        
        while(!vec.empty() && vec.size()>1){
            int first=vec.top();
            vec.pop();
            int sec=vec.top();
            vec.pop();
            int diff=first-sec;
            if(diff==0) continue;
            else vec.push(diff);
        }
       
       return vec.empty()? 0 : vec.top();
 
    }
};
