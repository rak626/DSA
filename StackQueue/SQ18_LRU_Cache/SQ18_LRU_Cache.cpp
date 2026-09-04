class LRUCache {
    int capacity;
    list<pair<int,int>> order;
    unordered_map<int, list<pair<int,int>>::iterator> cache;
public:
    LRUCache(int capacity) {
        this->capacity = capacity;
    }
    
    int get(int key) {
        if (cache.find(key) == cache.end()) return -1;
        order.splice(order.begin(), order, cache[key]);
        return cache[key]->second;
    }
    
    void put(int key, int value) {
        if (cache.find(key) != cache.end()) {
            order.splice(order.begin(), order, cache[key]);
            cache[key]->second = value;
            return;
        }
        if (cache.size() >= capacity) {
            int evicted = order.back().first;
            order.pop_back();
            cache.erase(evicted);
        }
        order.push_front({key, value});
        cache[key] = order.begin();
    }
};