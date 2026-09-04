class Solution {

    public int rowWithMax1s(int[][] arr) {
        int maxRow = -1;
        int cols = arr[0].length;
        for (int i = 0; i < arr.length; i++) {
            int idx = firstOne(arr[i], cols);
            if (idx != -1 && (maxRow == -1 || idx < firstOne(arr[maxRow], cols))) {
                maxRow = i;
            }
        }
        return maxRow;
    }

    private int firstOne(int[] row, int cols) {
        int l = 0, h = cols - 1;
        while (l <= h) {
            int mid = l + (h - l) / 2;
            if (row[mid] == 1) h = mid - 1;
            else l = mid + 1;
        }
        return (l < cols && row[l] == 1) ? l : -1;
    }
}
