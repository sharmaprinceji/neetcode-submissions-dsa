class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> res;
        priority_queue<pair<int, int>> pq;  

        for (int j = 0; j < n; ++j) {
            pq.push({nums[j], j});

            if (j >= k - 1) {
                while (!pq.empty() && pq.top().second <= j - k) {
                    pq.pop();
                }
                res.push_back(pq.top().first);
            }
        }
       return res;
    }
};
