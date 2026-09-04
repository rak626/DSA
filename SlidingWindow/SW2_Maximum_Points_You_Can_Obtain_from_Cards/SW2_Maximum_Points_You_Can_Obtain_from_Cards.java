class Solution {

    public int maxScore(int[] cardPoints, int k) {
        int n = cardPoints.length,
            totalSum = 0;
        for (int point : cardPoints) {
            totalSum += point;
        }

        int windowSize = n - k,
            windowSum = 0,
            minWindowSum = Integer.MAX_VALUE,
            left = 0;
        for (int right = 0; right < n; right++) {
            windowSum += cardPoints[right];
            if (right - left + 1 == windowSize) {
                minWindowSum = Math.min(minWindowSum, windowSum);
                windowSum -= cardPoints[left];
                left++;
            }
        }
        return totalSum - minWindowSum;
    }
}
