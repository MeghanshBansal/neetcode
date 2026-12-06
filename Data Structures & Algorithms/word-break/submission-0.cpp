class Solution {
   public:
    bool solve_rec(string s, vector<string>& wordDict, int start) {
        if (start == static_cast<int>(s.length())) return true;
        for (string& word : wordDict) {
            if (s.substr(start, word.length()) == word &&
                solve_rec(s, wordDict, start + word.length()))
                return true;
        }
        return false;
    }

    bool wordBreak(string s, vector<string>& wordDict) { return solve_rec(s, wordDict, 0); }
};
