class Solution(object):
    def isValid(self, s):
        """
        :type s: str
        :rtype: bool
        """
        self.stack=[]
        for i in s:
            if i=='(' or i=='[' or i=='{':
                self.stack.append(i)
            else:
                if not self.stack:
                    return False
                if i=='}' and self.stack[-1]=='{':
                    self.stack.pop()
                elif i==']' and self.stack[-1]=='[':
                    self.stack.pop()
                elif i==')' and self.stack[-1]=='(':
                    self.stack.pop()
                else:
                    return False
        if len(self.stack)==0: 
            return True 
        else:
            return False
        
        
        