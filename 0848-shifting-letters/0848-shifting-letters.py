class Solution:
    def shiftingLetters(self, s: str, shifts: list[int]) -> str:
        s=list(s)
        pre=[]
        shiftsuff=[0]*len(shifts)
        shiftsuff[len(shifts)-1]=shifts[len(shifts)-1]
        for i in range(len(shifts)-2,-1,-1):
            shiftsuff[i]=shiftsuff[i+1]+shifts[i]
        for i in range(len(s)):
            pre.append(ord(s[i])+shiftsuff[i]-ord('a'))
            if pre[i]>25:
                pre[i]=pre[i]%26
            s[i]=chr(pre[i]+ord('a'))
        return ''.join(s)
        

