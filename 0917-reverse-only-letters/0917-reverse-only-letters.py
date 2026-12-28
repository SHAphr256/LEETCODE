class Solution:
    def reverseOnlyLetters(self, s: str) -> str:
        v=list(s)
        l=0
        r=len(v)-1
        while(l<r):
            if v[l].isalpha() and v[r].isalpha():
                v[l],v[r]=v[r],v[l]
                l+=1
                r-=1
            elif v[l].isalpha() and not v[r].isalpha():
                r-=1
            elif not v[l].isalpha() and v[r].isalpha():
                l+=1
            else:
                l+=1
                r-=1
        return ''.join(v)