class Solution {
   public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        if (find(wordList.begin(), wordList.end(), endWord) == wordList.end() ||
            beginWord == endWord)
            return 0;

        int n = wordList.size();
        unordered_map<string, int> word_ind;
        for (int i = 0; i < n; ++i) {
            word_ind[wordList[i]] = i;
        }

        unordered_map<int, vector<int>> graph;
        for (int i = 0; i < n; ++i) {
            string first_word = wordList[i];
            for (int j = i + 1; j < n; ++j) {
                string second_word = wordList[j];
                int cnt = 0;
                for (int k = 0; k < second_word.size(); ++k) {
                    if (first_word[k] != second_word[k]) cnt++;
                }
                if (cnt == 1) {
                    graph[word_ind[first_word]].push_back(word_ind[second_word]);
                    graph[word_ind[second_word]].push_back(word_ind[first_word]);
                }
            }
        }

        queue<int> q;
        int res = 1;
        unordered_set<int> visited;

        for (int i = 0; i < beginWord.size(); ++i) {
            for (char c = 'a'; c <= 'z'; ++c) {
                if (c == beginWord[i]) continue;

                string word = beginWord.substr(0, i) + c + beginWord.substr(i + 1);
                if (word_ind.find(word) != word_ind.end() &&
                    visited.find(word_ind[word]) == visited.end()) {
                    q.push(word_ind[word]);
                    visited.insert(word_ind[word]);
                }
            }
        }

        while (!q.empty()) {
            res++;
            int size = q.size();
            for (int i = 0; i < size; ++i) {
                int node = q.front();
                q.pop();

                if (wordList[node] == endWord) return res;

                for (int neighbour : graph[node]) {
                    if (visited.find(neighbour) == visited.end()) {
                        visited.insert(neighbour);
                        q.push(neighbour);
                    }
                }
            }
        }

        return 0;
    }
};
