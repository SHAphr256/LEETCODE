class Solution:
    def validMountainArray(self, arr: list[int]) -> bool:
        if len(arr)<3:
            return False
        i=0
        flag=1
        flag1=0
        while i<len(arr)-1 and arr[i]<arr[i+1]:
            flag1=1
            i+=1
        if i==len(arr)-1:
            flag=0
        while i<len(arr)-1 and arr[i]>arr[i+1] and flag1==1:
            i+=1
        if i==len(arr)-1 and flag==1:
            return True
        return False

