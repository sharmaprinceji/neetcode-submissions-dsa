class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;
        for(int num:stones){
            pq.push(num);
        }

        while(!pq.empty()){
            if(pq.size()==1){
                break;
            }

           int a=pq.top();
           pq.pop();
           int b=pq.top();
           pq.pop();
           pq.push(abs(a-b));

        }

        return pq.empty()?0:pq.top();
    }
};
