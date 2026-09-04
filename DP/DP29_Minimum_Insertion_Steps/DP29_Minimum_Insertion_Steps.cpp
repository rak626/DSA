class Solution {
 public:
  int minInsertions(string s) {
    string rev = s;
    reverse(rev.begin(), rev.end());
    int n = s.size();
    int lps = lcs(s, rev);
    return n - lps;
  }

 private:
  int lcs(string a, string b) {
    int m = a.size(), n = b.size();
    vector<int> prev(n + 1, 0);
    for (int i = 1; i <= m; i++) {
      vector<int> curr(n + 1, 0);
      for (int j = 1; j <= n; j++) {
        if (a[i - 1] == b[j - 1]) {
          curr[j] = 1 + prev[j - 1];
        } else {
          curr[j] = max(prev[j], curr[j - 1]);
        }
      }
      prev = curr;
    }
    return prev[n];
  }
};
