class Solution {
 public:
  vector<vector<string>> findLadders(string beginWord, string endWord,
                                     vector<string>& wordList) {
    unordered_set<string> wordSet(wordList.begin(), wordList.end());
    vector<vector<string>> result;
    if (!wordSet.count(endWord)) return result;

    unordered_map<string, vector<string>> adj;
    unordered_map<string, int> distance;
    queue<string> q;
    q.push(beginWord);
    distance[beginWord] = 0;
    bool found = false;

    while (!q.empty() && !found) {
      int size = q.size();
      for (int i = 0; i < size; i++) {
        string word = q.front();
        q.pop();
        int d = distance[word];
        string newWord = word;
        for (int j = 0; j < word.size(); j++) {
          char original = newWord[j];
          for (char c = 'a'; c <= 'z'; c++) {
            if (c == original) continue;
            newWord[j] = c;
            if (wordSet.count(newWord)) {
              if (!distance.count(newWord)) {
                distance[newWord] = d + 1;
                q.push(newWord);
              }
              if (distance[newWord] == d + 1) {
                adj[word].push_back(newWord);
              }
              if (newWord == endWord) found = true;
            }
          }
          newWord[j] = original;
        }
      }
    }

    vector<string> path = {beginWord};
    dfs(beginWord, endWord, adj, distance, path, result);
    return result;
  }

 private:
  void dfs(const string& word, const string& endWord,
           unordered_map<string, vector<string>>& adj,
           unordered_map<string, int>& distance,
           vector<string>& path, vector<vector<string>>& result) {
    if (word == endWord) {
      result.push_back(path);
      return;
    }
    if (!adj.count(word)) return;
    for (const string& next : adj[word]) {
      path.push_back(next);
      dfs(next, endWord, adj, distance, path, result);
      path.pop_back();
    }
  }
};
