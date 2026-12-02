class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
       unordered_map<int,int> mp;
       for(auto& ch:tasks){
         mp[ch-'a']++;
       }
       priority_queue<int> pq;

       for(auto& x:mp){
         pq.push(x.second);
       }

       int time=0;
       while(!pq.empty()){
         vector<int>temp;
         for(int i=1;i<=n+1;i++){
            if(!pq.empty()){
                int freq=pq.top();
                pq.pop();
                freq--;
                temp.push_back(freq);
            }
         }

         for(int x:temp){
           if(x>0){
            pq.push(x);
           } 
         }

         if(pq.empty()){
            time+=temp.size();
         }
         else{
            time+=n+1;
         }
         
       }
       return time;
    }
};
