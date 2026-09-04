class Solution {
public:
  int totalFruit(vector<int> &fruits) {
    unordered_map<int, int> count;
    int left = 0, maxFruits = 0;
    for (int right = 0; right < fruits.size(); right++) {
      count[fruits[right]]++;
      while (count.size() > 2) {
        int leftFruit = fruits[left];
        count[leftFruit]--;
        if (count[leftFruit] == 0) {
          count.erase(leftFruit);
        }
        left++;
      }
      maxFruits = max(maxFruits, right - left + 1);
    }
    return maxFruits;
  }
};
