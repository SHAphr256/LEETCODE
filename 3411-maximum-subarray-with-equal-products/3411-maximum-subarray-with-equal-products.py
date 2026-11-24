from math import gcd, lcm
class Solution:
    def maxLength(self, nums: List[int]) -> int:
        maxl=0
        for i in range(len(nums)):
            product=nums[i]
            g=nums[i]
            l=nums[i]
            for j in range(i+1,len(nums)):
                product*=nums[j]
                g=gcd(g,nums[j])
                l=lcm(l,nums[j])
                if product==l*g:
                    maxl=max(maxl,j-i+1)
        return maxl