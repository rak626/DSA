class Solution {
 public:
  double fractionalKnapsack(int val[], int wt[], int n, int capacity) {
    vector<pair<double, int>> items;
    for (int i = 0; i < n; i++) {
      items.push_back({(double)val[i] / wt[i], i});
    }

    sort(items.begin(), items.end(),
         [](pair<double, int>& a, pair<double, int>& b) {
           return a.first > b.first;
         });

    double totalValue = 0;

    for (auto& [ratio, idx] : items) {
      if (capacity >= wt[idx]) {
        totalValue += val[idx];
        capacity -= wt[idx];
      } else {
        totalValue += ratio * capacity;
        break;
      }
    }

    return totalValue;
  }
};
