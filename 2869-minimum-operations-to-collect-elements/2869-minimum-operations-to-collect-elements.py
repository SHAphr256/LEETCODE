class Solution(object):
    def minOperations(self, nums, k):
        """
        :type nums: List[int]
        :type k: int
        :rtype: int
        """
        mp={}
        for i in range(1,k+1):
            mp[i]=1
        count=0
        for i in range(len(nums)-1,-1,-1):
            if nums[i] in mp:
                mp[nums[i]]=0
            count+=1
                
            if all(mp[j]==0 for j in mp):

                return count
        
                    


        