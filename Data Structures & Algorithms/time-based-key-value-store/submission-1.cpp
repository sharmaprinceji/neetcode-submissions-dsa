class TimeMap {
public:
    unordered_map<string, vector<pair<int,string>> > keyStore;
    TimeMap() {     
    }
    
    void set(string key, string value, int timestamp) {
         keyStore[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        if (keyStore.find(key) == keyStore.end()) {
            return "";
        }

        const auto& vec = keyStore[key];
        int left = 0, right = vec.size() - 1;
        string result = "";

        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (vec[mid].first <= timestamp) {
                result = vec[mid].second;
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return result;
    }
};
