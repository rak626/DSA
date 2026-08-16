/**
 *
 * Import Prefix Sum Properties:
 * - prefix[j + 1] - prefix[i] = k
 * - prefix[j + 1] = prefix[i] + k
 * - prefix[i] = prefix[j + 1] - k
 */

class PS1_Subarray_Sum_equals_k {

    public int subarraySum(int[] nums, int k) {
        Map<Integer, Integer> freq = new HashMap<>();
        int prefixSum = 0,
            cnt = 0;
        freq.put(0, 1); // if we choose no subarray then prefix sum of 0 will be 1
        for (int num : nums) {
            prefixSum += num;
            cnt += freq.getOrDefault(prefixSum - k, 0);
            freq.put(prefixSum, freq.getOrDefault(prefixSum, 0) + 1);
        }
        return cnt;
    }
}
