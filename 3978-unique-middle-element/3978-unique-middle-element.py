class Solution:
    def isMiddleElementUnique(self, nums: list[int]) -> bool:
        mp={}
        for i in range(len(nums)):
            mp[nums[i]]=mp.get(nums[i],0)+1
        mid=len(nums)//2
        if mp[nums[mid]]!=1:
            return False
        return True