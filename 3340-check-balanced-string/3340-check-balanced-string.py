class Solution(object):
    def isBalanced(self, num):
        """
        :type num: str
        :rtype: bool
        """
        evensum=0
        oddsum=0
        l=0
        
        while(l<len(num)):
            if l%2==0:
                evensum+=int(num[l])
            else:
                oddsum+=int(num[l])
            l+=1
            
        if evensum==oddsum:
            return True
        return False
        