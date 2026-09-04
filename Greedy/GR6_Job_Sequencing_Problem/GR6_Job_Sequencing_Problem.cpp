class Solution {
 public:
  vector<int> JobScheduling(Job arr[], int n) {
    sort(arr, arr + n, [](Job a, Job b) { return a.profit > b.profit; });
    int maxDeadline = 0;
    for (int i = 0; i < n; i++) {
      maxDeadline = max(maxDeadline, arr[i].deadline);
    }

    vector<int> slot(maxDeadline + 1, -1);
    int count = 0, profit = 0;

    for (int i = 0; i < n; i++) {
      for (int j = arr[i].deadline; j > 0; j--) {
        if (slot[j] == -1) {
          slot[j] = arr[i].id;
          count++;
          profit += arr[i].profit;
          break;
        }
      }
    }

    return {count, profit};
  }
};
