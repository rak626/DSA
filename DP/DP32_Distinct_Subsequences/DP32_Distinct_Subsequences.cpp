class Solution {
 public:
  int numDistinct(string s, string t) {
    int m = s.size(), n = t.size();
    vector<long long> prev(n + 1, 0);
    prev[0] = 1;
    for (int i = 1; i <= m; i++) {
      vector<long long> curr = prev;
      for (int j = 1; j <= n; j++) {
        if (s[i - 1] == t[j - 1]) {
          curr[j] = prev[j] + prev[j - 1];
        }
      }
      prev = curr;
    }
    return (int)prev[n];
  }
};
