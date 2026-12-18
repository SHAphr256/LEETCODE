class Solution:
    def trailingZeroes(self, n: int) -> int:
        count=0
        no=5
        while no<=n:
            count+=n//no
            no*=5
        return count