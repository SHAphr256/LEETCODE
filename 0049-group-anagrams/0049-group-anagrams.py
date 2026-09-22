class Solution(object):
    def groupAnagrams(self, strs):
        """
        :type strs: List[str]
        :rtype: List[List[str]]
        """
        hmp={}
        for i in strs:
            s=sorted(i)
            k=''.join(s)
            if k not in hmp:
                hmp[k]=[]
            
            hmp[k].append(i)
        return list(hmp.values())