class Solution:
    def characterReplacement(self, s: str, k: int) -> int:
        max_length = 0
        max_char_count = 0
        start = 0
        mp = dict()

        for end in range(len(s)):
            mp[s[end]] = mp.get(s[end], 0) + 1
            max_char_count = max(max_char_count, mp[s[end]])

            if end - start + 1 - max_char_count > k: 
                mp[s[end]]-=1
                start +=1 
            
            max_length = max(max_length, end - start + 1)
        return max_length