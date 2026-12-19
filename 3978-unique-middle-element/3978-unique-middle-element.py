class Solution:
    def isMiddleElementUnique(self, nums: list[int]) -> bool:
        count=0
        mid=nums[len(nums)//2]
        for i in range(len(nums)):
            if nums[i]==mid:
                count+=1
        if count!=1:
            return False
        return True