class Solution:
    def reverseWords(self, s: str) -> str:
        arr=s.split()
        for i in arr:
            if i==' ':
                arr.remove(i)
        arr=arr[::-1]
        return ' '.join(arr)