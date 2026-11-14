class Solution(object):
    def sumAndMultiply(self, n):
        """
        :type n: int
        :rtype: int
        """
        if n==0:
            return 0
        s=''
        total=0
        while(n):
            if n%10!=0:
                s+=str(n%10)
                total+=n%10
            n/=10
        s=s[::-1]
        return int(s)*total
            

        