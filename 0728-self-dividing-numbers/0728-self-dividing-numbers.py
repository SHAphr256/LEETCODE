class Solution(object):
    def selfDividingNumbers(self, left, right):
        """
        :type left: int
        :type right: int
        :rtype: List[int]
        """
        ans=[]
        for i in range(left,right+1):
            temp=str(i)
            for j in temp:
                c=0
                if int(j)==0:
                    c=1
                    break
                if (int(temp) % int(j))!=0:
                    c=1
                    break
            if c==0:
                ans.append(i)
        return ans
        