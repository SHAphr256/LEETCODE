class Solution:
    def containsNearbyDuplicate(self, nums: list[int], k: int) -> bool:
        
        lastseen={}
        for i in range(len(nums)):
            x=nums[i]
            if x in lastseen and abs(i-lastseen[x])<=k:
                return True
            lastseen[x]=i
        return False
        