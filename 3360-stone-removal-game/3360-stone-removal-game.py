class Solution:
    def canAliceWin(self, n: int) -> bool:
        if n<10: return False
        n=n-10
        alice=True
        stones=9
        while n>=stones:
            n-=stones
            alice=not alice
            stones-=1

        return alice
