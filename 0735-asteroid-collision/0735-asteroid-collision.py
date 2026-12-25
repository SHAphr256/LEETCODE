class Solution:
    def asteroidCollision(self, asteroids: list[int]) -> list[int]:
        stack=[]
        for i in asteroids:
            same=False
            if i>=0:
                stack.append(i)
            elif i<0:
                if not stack:
                    stack.append(i)
                elif abs(i)<stack[-1]:
                    continue
                elif stack and stack[-1]<0:
                    stack.append(i)
                    
                else:
                    while stack and stack[-1]>0 and abs(i)>=stack[-1]  :
                        if stack[-1]==abs(i):
                            same=True
                            stack.pop()
                            break
                        else:
                            stack.pop()
                    if not stack and same==False:
                        stack.append(i)
                    else:
                        if stack and stack[-1]<0 and same==False:
                            stack.append(i)
                
        return stack
