class Solution(object):
    def reverseParentheses(self, s):
        """
        :type s: str
        :rtype: str
        """
        self.stack=[]
        for i in s:
            if i=='(':
                self.stack.append(i)
            elif i.isalpha():
                self.stack.append(i)
            elif i==')':
                temp=[]
                while self.stack[-1]!='(':
                    temp.append(self.stack.pop())
                self.stack.pop()
                for i in temp:
                    self.stack.append(i)
        result="".join(self.stack)
        return result
