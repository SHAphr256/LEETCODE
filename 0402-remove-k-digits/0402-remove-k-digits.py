class Solution:
    def removeKdigits(self, num: str, k: int) -> str:
        stack=[]
        for i in num:
            if not stack:
                stack.append(int(i))
            else:
                while stack and stack[-1]>int(i) and k>0:
                    stack.pop()
                    k-=1
                stack.append(int(i))
        if k>0:
            stack=stack[:-k]
        result=''.join(str(i) for i in stack)
        result=result.lstrip('0')
        if result=='':
            return '0'
        return result 
            