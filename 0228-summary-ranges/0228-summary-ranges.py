class Solution:
    def summaryRanges(self, nums: list[int]) -> list[str]:
        arr=[]
        j=0
        for i in range(len(nums)):
            if i==len(nums)-1 or nums[i+1]!=nums[i]+1:
                if i==j:
                    arr.append(str(nums[j]))
                else:
                    arr.append(f"{nums[j]}->{nums[i]}")
                j=i+1
        return arr
            

