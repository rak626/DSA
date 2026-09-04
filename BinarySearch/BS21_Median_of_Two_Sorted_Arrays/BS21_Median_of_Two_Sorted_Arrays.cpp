class Solution {
  public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
      if (nums1.size() > nums2.size()) {
        return findMedianSortedArrays(nums2, nums1);
      }
      int m = nums1.size(), n = nums2.size();
      int l = 0, h = m;
      while (l <= h) {
        int partitionA = (l + h) / 2;
        int partitionB = (m + n + 1) / 2 - partitionA;

        int maxLeftA = (partitionA == 0) ? INT_MIN : nums1[partitionA - 1];
        int minRightA = (partitionA == m) ? INT_MAX : nums1[partitionA];

        int maxLeftB = (partitionB == 0) ? INT_MIN : nums2[partitionB - 1];
        int minRightB = (partitionB == n) ? INT_MAX : nums2[partitionB];

        if (maxLeftA <= minRightB && maxLeftB <= minRightA) {
          if ((m + n) % 2 == 1) {
            return max(maxLeftA, maxLeftB);
          } else {
            return (max(maxLeftA, maxLeftB) + min(minRightA, minRightB)) / 2.0;
          }
        } else if (maxLeftA > minRightB) {
          h = partitionA - 1;
        } else {
          l = partitionA + 1;
        }
      }
      return 0.0;
    }
};
