class LFUCache {
    int capacity;
    int minFreq;
    unordered_map<int, int> values;
    unordered_map<int, int> counts;
    unordered_map<int, list<int>> freqBuckets;
    unordered_map<int, list<int>::iterator> iterators;
public:
    LFUCache(int capacity) {
        this->capacity = capacity;
        minFreq = 0;
    }
    
    int get(int key) {
        if (values.find(key) == values.end()) return -1;
        incrementFreq(key);
        return values[key];
    }
    
    void put(int key, int value) {
        if (capacity == 0) return;
        
        if (values.find(key) != values.end()) {
            values[key] = value;
            incrementFreq(key);
            return;
        }
        
        if (values.size() >= capacity) {
            evict();
        }
        
        values[key] = value;
        counts[key] = 1;
        freqBuckets[1].push_front(key);
        iterators[key] = freqBuckets[1].begin();
        minFreq = 1;
    }
    
    void incrementFreq(int key) {
        int freq = counts[key];
        counts[key] = freq + 1;
        freqBuckets[freq].erase(iterators[key]);
        if (freq == minFreq && freqBuckets[freq].empty()) {
            minFreq++;
        }
        freqBuckets[freq + 1].push_front(key);
        iterators[key] = freqBuckets[freq + 1].begin();
    }
    
    void evict() {
        int evicted = freqBuckets[minFreq].back();
        freqBuckets[minFreq].pop_back();
        if (freqBuckets[minFreq].empty()) freqBuckets.erase(minFreq);
        values.erase(evicted);
        counts.erase(evicted);
        iterators.erase(evicted);
    }
};