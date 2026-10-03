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
        ns=[]
        j=0
        for j in mp:
            if j not in mp:
                break
            ns.append(mp[j])
            j+=1
        nstr= ''.join(ns)
        return nstr