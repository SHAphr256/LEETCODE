class Solution(object):
    def plusOne(self, digits):
        """
        :type digits: List[int]
        :rtype: List[int]
        """
        for i in range(len(digits)):
            digits[i]=str(digits[i])

        s=''.join(digits)
        t=int(s)+1
        u=str(t)
        v=[]
        for i in u:
            a=int(i)
            v.append(a)
        return v