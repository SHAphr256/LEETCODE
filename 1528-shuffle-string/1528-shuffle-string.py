class Solution(object):
    def restoreString(self, s, indices):
        """
        :type s: str
        :type indices: List[int]
        :rtype: str
        """
        mp={}
        for i in range(len(s)):
            mp[indices[i]]=s[i]
        nstr=""
        for i in range(len(s)):
            nstr+=mp[i]
        
        return nstr