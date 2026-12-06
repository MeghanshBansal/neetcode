class Solution:
    def lengthOfLongestSubstring(self, s: str) -> int:
        dictionary = dict()
        max_len = 0
        start = 0
        for i in range(len(s)):
            if dictionary.get(s[i]) != None:
                start = max(i, dictionary[s[i]])            

            max_len = max((i - start + 1), max_len)
            dictionary[s[i]] = i

        return max_len