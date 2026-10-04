class Solution(object):
    def checkValidString(self, s):
        """
        :type s: str
        :rtype: bool
        """
        stack=[]
        stars=[]
        for i in range(len(s)):
            
            if s[i]=='(':
                stack.append(i)
            elif s[i]=='*':
                stars.append(i)
            elif s[i]==')' :
                if stack:
                    stack.pop()
                elif stars:
                    stars.pop() 
                else:
                    return False
        while stack and stars:
            if stack[-1]<stars[-1]:
                stack.pop()
                stars.pop()
            else:
                return False

            
        return len(stack)==0

        