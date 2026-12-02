class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //use unordered map whose stroe frequency of each key.
        unordered_map<int, int> freqMap;
        for (int num : nums) {
            freqMap[num]++;
        }

         //use min heap and stroe top most frequet element .
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;
        
        for (auto& [num, freq] : freqMap) {
            minHeap.push({freq, num});  
            if (minHeap.size() > k) {
                minHeap.pop();
            }
        }

         //final store all frequent element in vector  and return .,
        vector<int> result;
        while (!minHeap.empty()) {
            result.push_back(minHeap.top().second);
            minHeap.pop();
        }

        return result;
    }

};
