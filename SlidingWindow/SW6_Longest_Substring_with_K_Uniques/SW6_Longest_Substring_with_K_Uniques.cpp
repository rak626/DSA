class Solution {
public:
  int longestKSubstr(string s, int k) {
    unordered_map<char, int> count;
    int left = 0, maxLen = -1;
    for (int right = 0; right < s.size(); right++) {
      count[s[right]]++;
      while (count.size() > k) {
        char leftChar = s[left];
        count[leftChar]--;
        if (count[leftChar] == 0) {
          count.erase(leftChar);
        }
        left++;
      }
      if (count.size() == k) {
        maxLen = max(maxLen, right - left + 1);
      }
    }
    return maxLen;
  }
};
