class Solution:
    def cellsInRange(self, s: str) -> list[str]:
        ans=[]
        # coln=[s[0],s[3]]
        # row=[s[1],s[4]]
        for i in range(ord(s[0]),ord(s[3])+1):
            for j in range(int(s[1]),int(s[4])+1):
                t=''
                t+=(chr(i))
                t+=str(j)
                ans.append(t)
        return ans