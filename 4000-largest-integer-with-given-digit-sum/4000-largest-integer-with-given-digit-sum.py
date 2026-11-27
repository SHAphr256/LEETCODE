class Solution:
    def largestInteger(self, n: int, s: int) -> int:
        if s==0:
            return 0
        x=10**(n-1)
        largest=-1
        
        while len(str(x))<=n:
            sums=0
            for i in str(x):
                sums+=int(i)
            if sums==s:
                largest=x
            
            x+=1
        if largest==-1:
            return -1
        else:
            return largest 