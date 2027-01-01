class Solution:
    def isValid(self, s: str) -> bool:
        mp={'}':'{',']':'[',')':'('}
        stack=[]
        for i in s:
            if i in '{[(':
                stack.append(i)
            else:
                if not stack or mp[i]!=stack.pop():
                    return False
        return not stack
