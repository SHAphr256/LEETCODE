class Solution(object):
    def productExceptSelf(self, nums):
        ans=[]
        l=1
        for i in range(len(nums)):
            ans.append(l)
            l*=nums[i]
        r=1
        for i in range(len(nums)-1,-1,-1):
            ans[i]*=r
            r*=nums[i]
        return ans
        