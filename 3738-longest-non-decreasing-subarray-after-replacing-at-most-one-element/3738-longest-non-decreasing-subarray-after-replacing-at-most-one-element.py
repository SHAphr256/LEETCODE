class Solution:
    def longestSubarray(self, nums: List[int]) -> int:
        n=len(nums)
        if n<=2:
            return n
        pre=[0]*n
        suf=[0]*n
        pre[0]=1
        suf[n-1]=1
        for i in range(1,n):
            if nums[i]>=nums[i-1]:
                pre[i]=pre[i-1]+1
            else:
                pre[i]=1
        for i in range(n-2,-1,-1):
            if nums[i]<=nums[i+1]:
                suf[i]=suf[i+1]+1
            else:
                suf[i]=1
        ans=max(pre)
        for i in range(1,n-1):
            ans=max(ans,pre[i]+1)
            ans=max(ans,suf[i]+1)
            if nums[i-1]<=nums[i+1]:
                ans=max(ans,pre[i-1]+1+suf[i+1])
        return ans
