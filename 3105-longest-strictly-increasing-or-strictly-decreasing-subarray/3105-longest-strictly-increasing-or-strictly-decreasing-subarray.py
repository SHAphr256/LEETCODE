class Solution(object):
    def longestMonotonicSubarray(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        inc=[1 for i in range(len(nums))]
        dec=[1 for i in range(len(nums))]
        for i in range(1,len(nums)):
            if nums[i]<nums[i-1]:
                dec[i]=dec[i-1]+1
            if nums[i]>nums[i-1]:
                inc[i]=inc[i-1]+1
        return max(max(inc),max(dec))

        