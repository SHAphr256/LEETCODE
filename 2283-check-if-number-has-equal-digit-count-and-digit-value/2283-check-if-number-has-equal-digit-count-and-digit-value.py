class Solution(object):
    def digitCount(self, num):
        """
        :type num: str
        :rtype: bool
        """
        mp={}
        for i in range(10):
            mp[i]=0
        for i in num:
            a=int(i)
            mp[a]+=1
        for i in range(len(num)):
            if mp[i]!=int(num[i]):
                return False
        return True