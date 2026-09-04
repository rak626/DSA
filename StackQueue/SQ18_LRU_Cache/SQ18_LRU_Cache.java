import java.util.*;

class LRUCache {
    private Map<Integer, Integer> map;
    private Deque<Integer> order;
    private int capacity;
    
    public LRUCache(int capacity) {
        this.capacity = capacity;
        map = new HashMap<>();
        order = new ArrayDeque<>();
    }
    
    public int get(int key) {
        if (!map.containsKey(key)) return -1;
        order.remove(key);
        order.addFirst(key);
        return map.get(key);
    }
    
    public void put(int key, int value) {
        if (map.containsKey(key)) {
            order.remove(key);
        } else if (map.size() >= capacity) {
            int evicted = order.removeLast();
            map.remove(evicted);
        }
        map.put(key, value);
        order.addFirst(key);
    }
}