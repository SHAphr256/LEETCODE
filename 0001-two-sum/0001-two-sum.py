class Solution:
    def twoSum(self, nums: list[int], target: int) -> list[int]:
        seen = {}
        for i in range(len(nums)):
            val = nums[i]
            diff = target - val
            if diff in seen:
                return[seen[diff],i]
            seen[val] = i
        return [-1,-1]
            