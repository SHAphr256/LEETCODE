class Solution:
    def shift(self,c:str,x:int) ->str:
        return chr(ord(c)+x)
    def replaceDigits(self, s: str) -> str:
        arr=list(s)
        for i in range(len(s)):
            if i%2!=0:
                arr[i]=self.shift(arr[i-1],int(arr[i]))
        return ''.join(arr)

        