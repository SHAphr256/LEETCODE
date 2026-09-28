class Solution(object):
    def maxDepth(self, s):
        """
        :type s: str
        :rtype: int
        """
        count=0
        maxcount=0
        for i in s:
            if i=='(':
                count+=1
                maxcount=max(count,maxcount)
            elif i==')':
                count-=1
        return maxcount
        
        