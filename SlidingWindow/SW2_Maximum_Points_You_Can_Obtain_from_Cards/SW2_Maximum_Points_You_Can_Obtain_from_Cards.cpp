class Solution {
public:
  int maxScore(vector<int> &cardPoints, int k) {
    int n = cardPoints.size(), totalSum = 0;
    for (int point : cardPoints) {
      totalSum += point;
    }
    int windowSize = n - k, windowSum = 0, minWindowSum = INT_MAX, left = 0;
    for (int right = 0; right < n; right++) {
      windowSum += cardPoints[right];
      if (right - left + 1 == windowSize) {
        minWindowSum = min(minWindowSum, windowSum);
        windowSum -= cardPoints[left];
        left++;
      }
    }
    return totalSum - minWindowSum;
  }
};
