class Solution:
    def countAsterisks(self, s: str) -> int:
        pair=False
        asterik=0
        for i in s:
            if i=='|':
                pair=not pair
            if i=='*' and pair==False:
                asterik+=1
        return asterik
