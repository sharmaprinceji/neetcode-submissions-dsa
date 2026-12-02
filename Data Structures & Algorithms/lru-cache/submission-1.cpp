class LRUCache {
public:
    list<int> dll; // stores keys in usage order
    unordered_map<int, pair<list<int>::iterator, int>> mp;
    int capacity;

    LRUCache(int capacity) {
        this->capacity = capacity;
    }

    void recentlyUsed(int key) {
        dll.erase(mp[key].first);
        dll.push_front(key);
        mp[key].first = dll.begin();
    }

    int get(int key) {
        if (mp.find(key) == mp.end()) return -1;
        recentlyUsed(key);
        return mp[key].second;
    }

    void put(int key, int value) {
        if (mp.find(key) != mp.end()) {
            mp[key].second = value;
            recentlyUsed(key);
        } else {
            if (dll.size() == capacity) {
                int lru_key = dll.back();
                dll.pop_back();
                mp.erase(lru_key);
            }
            dll.push_front(key);
            mp[key] = {dll.begin(), value};
        }
    }
};
