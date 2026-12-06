class Solution {
  public: 
  struct Node {
    unordered_map < char, Node * > links;
    bool is_word = false;

    bool contains(char ch) {
      return (this -> links.find(ch) != this -> links.end());
    }

    void set_link(char ch, Node * node) {
      this -> links[ch] = node;
    }

    Node * get_link(char ch) {
      return this -> links[ch];
    }

    bool get_word() {
      return (this -> is_word == true);
    }

    void set_word() {
      this -> is_word = true;
    }
  };

  class Trie {
    public: Node * root;
    Trie() {
      this -> root = new Node();
    }

    void insert(string word) {
      Node * curr = this -> root;
      for (char ch: word) {
        if (!curr -> contains(ch)) {
          curr -> set_link(ch, new Node());
        }
        curr = curr -> get_link(ch);
      }
      curr -> set_word();
    }

    void search(vector < vector < char >> & board, vector < string > & words, int r, int c, int ROWS, int COLS, Node * node, string word, unordered_set < string > & st, vector < string > & ans) {
      string key = to_string(r) + "->" + to_string(c);
      if (r < 0 or c < 0 or r >= ROWS or c >= COLS or st.find(key) != st.end() or!node -> contains(board[r][c]))
        return;

      st.insert(key);
      node = node -> get_link(board[r][c]);
      word += board[r][c];
      if (find(words.begin(), words.end(), word) != words.end())
        ans.push_back(word);

      this -> search(board, words, r + 1, c, ROWS, COLS, node, word, st, ans);
      this -> search(board, words, r - 1, c, ROWS, COLS, node, word, st, ans);
      this -> search(board, words, r, c + 1, ROWS, COLS, node, word, st, ans);
      this -> search(board, words, r, c - 1, ROWS, COLS, node, word, st, ans);
      st.erase(key);
    }
  };

  vector < string > findWords(vector < vector < char >> & board, vector < string > & words) {
    Trie * trie = new Trie();
    for (string word: words) {
      trie -> insert(word);
    }

    int ROWS = board.size();
    int COLS = board[0].size();
    string word = "";
    unordered_set < string > st;
    vector < string > ans;
    for (int i = 0; i < ROWS; i++) {
      for (int j = 0; j < COLS; j++) {
        word = "";
        st.clear();
        trie -> search(board, words, i, j, ROWS, COLS, trie -> root, word, st, ans);
      }
    }
    return ans;
  }
};