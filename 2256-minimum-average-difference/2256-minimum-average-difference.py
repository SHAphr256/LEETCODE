class Solution:
    def minimumAverageDifference(self, nums: list[int]) -> int:
        arr=[]
        total=sum(nums)
        pre=[0]*len(nums)
        pre[0]=nums[0]
        minavg=float('inf')
        minidx=0
        for i in range(len(nums)-1):
            pre[i+1]=pre[i]+nums[i+1]
        for i in range(len(nums)):
            if i==len(nums)-1:
                right=0
            else:
                right=(total-pre[i])//(len(nums)-i-1)
            left=pre[i]//(i+1)
            avg=abs(left-right)
            arr.append(avg)
            if arr[i]<minavg:
                minavg=arr[i]
                minidx=i
        return minidx
        


