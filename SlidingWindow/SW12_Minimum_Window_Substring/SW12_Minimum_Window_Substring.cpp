class Solution {
public:
  string minWindow(string s, string t) {
    if (s.empty() || t.empty() || s.size() < t.size()) {
      return "";
    }
    vector<int> need(128, 0);
    for (char c : t) {
      need[c]++;
    }
    int left = 0, required = t.size(), minLen = INT_MAX, minLeft = 0;
    for (int right = 0; right < s.size(); right++) {
      if (need[s[right]] > 0) {
        required--;
      }
      need[s[right]]--;
      while (required == 0) {
        if (right - left + 1 < minLen) {
          minLen = right - left + 1;
          minLeft = left;
        }
        need[s[left]]++;
        if (need[s[left]] > 0) {
          required++;
        }
        left++;
      }
    }
    return minLen == INT_MAX ? "" : s.substr(minLeft, minLen);
  }
};
