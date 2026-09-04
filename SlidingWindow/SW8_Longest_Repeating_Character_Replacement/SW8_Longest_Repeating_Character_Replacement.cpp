class Solution {
public:
  int characterReplacement(string s, int k) {
    int count[26] = {0}, left = 0, maxCount = 0, maxLen = 0;
    for (int right = 0; right < s.size(); right++) {
      int idx = s[right] - 'A';
      count[idx]++;
      maxCount = max(maxCount, count[idx]);
      if (right - left + 1 - maxCount > k) {
        count[s[left] - 'A']--;
        left++;
      }
      maxLen = max(maxLen, right - left + 1);
    }
    return maxLen;
  }
};
