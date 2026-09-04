class Solution {
 public:
  int maxMeetings(int n, int start[], int end[]) {
    vector<tuple<int, int, int>> meetings;
    for (int i = 0; i < n; i++) {
      meetings.push_back({end[i], start[i], i});
    }

    sort(meetings.begin(), meetings.end());

    int count = 0;
    int lastEnd = -1;

    for (auto& [e, s, idx] : meetings) {
      if (s > lastEnd) {
        count++;
        lastEnd = e;
      }
    }

    return count;
  }
};
