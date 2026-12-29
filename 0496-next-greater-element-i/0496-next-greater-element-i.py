class Solution:
    def nextGreaterElement(self, nums1: list[int], nums2: list[int]) -> list[int]:
        stack=[]
        arr=[-1]*len(nums1)
        mp={}
        for i in nums2:
            if not stack:
                stack.append(i)
            else:
                while stack and stack[-1]<i:
                    mp[stack[-1]]=i
                    stack.pop()
                stack.append(i)

        for i in range(len(nums1)):
            arr[i]=mp.get(nums1[i],-1)
            
        return arr