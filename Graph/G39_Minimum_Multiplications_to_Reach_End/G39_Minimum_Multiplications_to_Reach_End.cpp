class Solution {
 public:
  int minimumMultiplications(vector<int>& arr, int start, int end) {
    if (start == end) return 0;
    const int MOD = 100000;
    vector<int> dist(MOD, INT_MAX);
    dist[start] = 0;
    queue<int> q;
    q.push(start);
    int steps = 0;

    while (!q.empty()) {
      int size = q.size();
      steps++;
      for (int i = 0; i < size; i++) {
        int curr = q.front();
        q.pop();
        for (int num : arr) {
          int next = (curr * num) % MOD;
          if (next == end) return steps;
          if (dist[next] > steps) {
            dist[next] = steps;
            q.push(next);
          }
        }
      }
    }
    return -1;
  }
};
