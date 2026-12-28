class Solution:
    def reverse(self, x: int) -> int:
        int_max=2**31 -1
        int_min=-2**31 
        limit=int_max if x>=0 else -int_min
        limit_dev,limit_mod=divmod(limit,10)
        y=0
        num=abs(x)

        while(num!=0):
            rem=num%10
            if y>limit_dev or(y==limit_dev and rem>limit_mod):
                return 0
            y=y*10+rem
            num//=10
        
        return -y if x<0 else y