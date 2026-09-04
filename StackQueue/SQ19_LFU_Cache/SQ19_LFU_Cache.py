from typing import List
from collections import OrderedDict, defaultdict

class LFUCache:
    def __init__(self, capacity: int):
        self.capacity = capacity
        self.values = {}
        self.counts = {}
        self.freq_buckets = defaultdict(OrderedDict)
        self.min_freq = 0
    
    def get(self, key: int) -> int:
        if key not in self.values:
            return -1
        self._increment_freq(key)
        return self.values[key]
    
    def put(self, key: int, value: int) -> None:
        if self.capacity == 0:
            return
        
        if key in self.values:
            self.values[key] = value
            self._increment_freq(key)
            return
        
        if len(self.values) >= self.capacity:
            self._evict()
        
        self.values[key] = value
        self.counts[key] = 1
        self.freq_buckets[1][key] = None
        self.min_freq = 1
    
    def _increment_freq(self, key: int) -> None:
        freq = self.counts[key]
        self.counts[key] = freq + 1
        del self.freq_buckets[freq][key]
        if freq == self.min_freq and not self.freq_buckets[freq]:
            self.min_freq += 1
        self.freq_buckets[freq + 1][key] = None
    
    def _evict(self) -> None:
        bucket = self.freq_buckets[self.min_freq]
        evicted = next(iter(bucket))
        del bucket[evicted]
        if not bucket:
            del self.freq_buckets[self.min_freq]
        del self.values[evicted]
        del self.counts[evicted]