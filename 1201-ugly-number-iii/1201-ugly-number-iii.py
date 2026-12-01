import math
class Solution:
    def nthUglyNumber(self, n: int, a: int, b: int, c: int) -> int:
        count=0
        ab=math.lcm(a,b)
        bc=math.lcm(b,c)
        ca=math.lcm(c,a)
        abc=math.lcm(a,b,c)
        l=1
        h=2*10**9
        while(l<h):
            mid=l+(h-l)//2
            count=mid//a +mid//b +mid//c -mid//ab -mid//bc -mid//ca +mid//abc

            if count>=n:
                h=mid
            else:
                l=mid+1
        return l
