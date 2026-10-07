class Solution(object):
    def findMissingElements(self, nums):
        """
        :type nums: List[int]
        :rtype: List[int]
        """
        a=min(nums)
        b=max(nums)
        arr=[]
        for i in range(a,b+1):
            if i not in nums:
                arr.append(i)
        arr.sort()
        return arr