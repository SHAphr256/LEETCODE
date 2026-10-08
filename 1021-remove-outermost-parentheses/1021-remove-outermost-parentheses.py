class Solution(object):
    def removeOuterParentheses(self, s):
        """
        :type s: str
        :rtype: str
        """
        stack=[]
        depth=0
        for i in s:
            if i =='(':
                if depth>0:
                    stack.append(i)
                depth+=1
            else:
                if depth>1:
                    stack.append(i)
                depth-=1
        return ''.join(stack)


        