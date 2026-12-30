class Solution:
    def nextGreaterElements(self, nums: list[int]) -> list[int]:
        stack=[]
        n=len(nums)
        ans=[-1]*len(nums)
        for i in range(2*n-1,-1,-1):
            while stack and stack[-1]<nums[i%n]:
                stack.pop()
            if i<n:
                while stack and stack[-1]<=nums[i]:
                    stack.pop()
                
                ans[i]=stack[-1] if stack else -1
            stack.append(nums[i%n])
        return ans



          