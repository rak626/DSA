class Solution {
 public:
  int minOperations(string str1, string str2) {
    int m = str1.size(), n = str2.size();
    int lcs = longestCommonSubsequence(str1, str2);
    return (m - lcs) + (n - lcs);
  }

 private:
  int longestCommonSubsequence(string a, string b) {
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
