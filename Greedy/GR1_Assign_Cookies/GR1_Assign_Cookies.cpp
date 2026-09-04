class Solution {
 public:
  int findContentChildren(vector<int>& g, vector<int>& s) {
    sort(g.begin(), g.end());
    sort(s.begin(), s.end());
    int cnt = 0, l = 0, r = 0;

    while (r < g.size() && l < s.size()) {
      if (s[l] >= g[r]) {
        cnt++;
        l++;
        r++;
      } else {
        l++;
      }
    }

    return cnt;
  }
};
