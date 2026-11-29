class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        if len(s) != len(t):
            return False

        hashA = {}
        hashB = {}

        # Count characters for both strings
        for i in range(len(s)):
            if s[i] not in hashA:
                hashA[s[i]] = 1
            else:
                hashA[s[i]] += 1
            
            if t[i] not in hashB:
                hashB[t[i]] = 1
            else:
                hashB[t[i]] += 1

        # Compare the character counts
        return hashA == hashB
