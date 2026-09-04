import java.util.*;

class LFUCache {
    private Map<Integer, Integer> values;
    private Map<Integer, Integer> counts;
    private Map<Integer, LinkedHashSet<Integer>> freqBuckets;
    private int capacity;
    private int minFreq;
    
    public LFUCache(int capacity) {
        this.capacity = capacity;
        values = new HashMap<>();
        counts = new HashMap<>();
        freqBuckets = new HashMap<>();
        minFreq = 0;
    }
    
    public int get(int key) {
        if (!values.containsKey(key)) return -1;
        incrementFreq(key);
        return values.get(key);
    }
    
    public void put(int key, int value) {
        if (capacity == 0) return;
        
        if (values.containsKey(key)) {
            values.put(key, value);
            incrementFreq(key);
            return;
        }
        
        if (values.size() >= capacity) {
            evict();
        }
        
        values.put(key, value);
        counts.put(key, 1);
        freqBuckets.computeIfAbsent(1, k -> new LinkedHashSet<>()).add(key);
        minFreq = 1;
    }
    
    private void incrementFreq(int key) {
        int freq = counts.get(key);
        counts.put(key, freq + 1);
        freqBuckets.get(freq).remove(key);
        if (freq == minFreq && freqBuckets.get(freq).isEmpty()) {
            minFreq++;
        }
        freqBuckets.computeIfAbsent(freq + 1, k -> new LinkedHashSet<>()).add(key);
    }
    
    private void evict() {
        LinkedHashSet<Integer> bucket = freqBuckets.get(minFreq);
        int evicted = bucket.iterator().next();
        bucket.remove(evicted);
        if (bucket.isEmpty()) freqBuckets.remove(minFreq);
        values.remove(evicted);
        counts.remove(evicted);
    }
}