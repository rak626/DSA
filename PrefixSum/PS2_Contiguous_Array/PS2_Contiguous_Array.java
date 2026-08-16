class Solution {

    public int findMaxLength(int[] nums) {
        int prefixSum = 0,
            maxLen = 0;
        Map<Integer, Integer> seen = new HashMap<>();
        seen.put(0, -1);
        for (int j = 0; j < nums.length; j++) {
            prefixSum += nums[j] == 1 ? 1 : -1;
            if (seen.containsKey(prefixSum)) {
                maxLen = Math.max(maxLen, j - seen.get(prefixSum));
            } else {
                seen.put(prefixSum, j);
            }
        }
        return maxLen;
    }
}
