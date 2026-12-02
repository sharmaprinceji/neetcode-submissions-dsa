class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,pair<int,int>>> pq;
        for(auto& point:points){
         int x = point[0];
         int y = point[1];
         int dis = (x * x) + (y * y);

         pq.push({dis, {x, y}});
         if(pq.size()>k){
            pq.pop();
          }  
        }

        vector<vector<int>> res;
        while(!pq.empty()){
            auto top = pq.top();
            pq.pop();
            res.push_back({top.second.first, top.second.second});
        }
        return res;
    }
};
