class Solution:
    def singleNonDuplicate(self, nums: List[int]) -> int:
        l=0
        r=len(nums)-1
        while(l<r):
            mid=l+(r-l)//2
            if mid%2!=0:
                mid=mid-1
            if (mid==0 or nums[mid]!=nums[mid-1]) and (mid==len(nums)-1 or nums[mid]!=nums[mid+1]):
                return nums[mid]
            elif nums[mid]==nums[mid+1]:
                l=mid+2
            else:
                r=mid
        return nums[l]
            
                