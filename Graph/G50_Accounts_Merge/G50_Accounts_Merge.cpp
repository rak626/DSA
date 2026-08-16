#include <algorithm>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

class DisjointSet {
  vector<int> parent, rank_;

public:
  DisjointSet(int n) : parent(n), rank_(n, 0) {
    for (int i = 0; i < n; i++)
      parent[i] = i;
  }

  int find(int x) {
    if (parent[x] != x)
      parent[x] = find(parent[x]);
    return parent[x];
  }

  void union_(int x, int y) {
    int rootX = find(x), rootY = find(y);
    if (rootX == rootY)
      return;
    if (rank_[rootX] > rank_[rootY]) {
      parent[rootY] = rootX;
    } else if (rank_[rootX] < rank_[rootY]) {
      parent[rootX] = rootY;
    } else {
      parent[rootY] = rootX;
      rank_[rootX]++;
    }
  }
};

class Solution {
public:
  vector<vector<string>> accountsMerge(vector<vector<string>> &accounts) {
    int n = accounts.size();
    DisjointSet ds(n);
    unordered_map<string, int> emailToParent;

    for (int i = 0; i < n; i++) {
      for (int j = 1; j < (int)accounts[i].size(); j++) {
        string email = accounts[i][j];
        if (emailToParent.count(email)) {
          ds.union_(i, emailToParent[email]);
        } else {
          emailToParent[email] = i;
        }
      }
    }

    unordered_map<int, vector<string>> groups;
    for (auto &[email, idx] : emailToParent) {
      int root = ds.find(idx);
      groups[root].push_back(email);
    }

    vector<vector<string>> res;
    for (auto &[parent, emails] : groups) {
      sort(emails.begin(), emails.end());
      vector<string> merge;
      merge.push_back(accounts[parent][0]);
      merge.insert(merge.end(), emails.begin(), emails.end());
      res.push_back(merge);
    }

    return res;
  }
};
