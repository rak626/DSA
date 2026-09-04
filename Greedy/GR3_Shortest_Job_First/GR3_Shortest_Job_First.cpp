class Solution {
 public:
  int solve(vector<int>& bt) {
    sort(bt.begin(), bt.end());
    int totalWait = 0;
    int elapsed = 0;

    for (int i = 0; i < bt.size(); i++) {
      totalWait += elapsed;
      elapsed += bt[i];
    }

    return totalWait / bt.size();
  }
};
