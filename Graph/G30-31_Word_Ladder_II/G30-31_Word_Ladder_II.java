import java.util.*;

class Solution {

    public List<List<String>> findLadders(String beginWord, String endWord, List<String> wordList) {
        Set<String> wordSet = new HashSet<>(wordList);
        List<List<String>> result = new ArrayList<>();
        if (!wordSet.contains(endWord)) return result;

        Map<String, List<String>> adj = new HashMap<>();
        Map<String, Integer> distance = new HashMap<>();
        bfs(beginWord, endWord, wordSet, adj, distance);
        List<String> path = new ArrayList<>();
        path.add(beginWord);
        dfs(beginWord, endWord, adj, distance, path, result);
        return result;
    }

    private void bfs(String beginWord, String endWord, Set<String> wordSet,
                     Map<String, List<String>> adj, Map<String, Integer> distance) {
        Queue<String> queue = new LinkedList<>();
        queue.offer(beginWord);
        distance.put(beginWord, 0);
        boolean found = false;

        while (!queue.isEmpty() && !found) {
            int size = queue.size();
            Map<String, Integer> currentLevel = new HashMap<>();
            for (int i = 0; i < size; i++) {
                String word = queue.poll();
                int d = distance.get(word);
                char[] chars = word.toCharArray();
                for (int j = 0; j < chars.length; j++) {
                    char original = chars[j];
                    for (char c = 'a'; c <= 'z'; c++) {
                        if (c == original) continue;
                        chars[j] = c;
                        String newWord = new String(chars);
                        if (wordSet.contains(newWord)) {
                            if (!distance.containsKey(newWord)) {
                                distance.put(newWord, d + 1);
                                queue.offer(newWord);
                                currentLevel.put(newWord, d + 1);
                            }
                            if (distance.get(newWord) == d + 1) {
                                adj.computeIfAbsent(word, k -> new ArrayList<>()).add(newWord);
                            }
                            if (newWord.equals(endWord)) found = true;
                        }
                    }
                    chars[j] = original;
                }
            }
        }
    }

    private void dfs(String word, String endWord, Map<String, List<String>> adj,
                     Map<String, Integer> distance, List<String> path,
                     List<List<String>> result) {
        if (word.equals(endWord)) {
            result.add(new ArrayList<>(path));
            return;
        }
        if (!adj.containsKey(word)) return;
        for (String next : adj.get(word)) {
            path.add(next);
            dfs(next, endWord, adj, distance, path, result);
            path.remove(path.size() - 1);
        }
    }
}
