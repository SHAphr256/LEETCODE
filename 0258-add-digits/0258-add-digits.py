class Solution:
    def addDigits(self, num: int) -> int:
        
        while len(str(num))>1:
            newnum=0
            for i in str(num):
                newnum+=int(i)
            num=newnum
        return num