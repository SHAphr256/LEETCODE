class Solution:
    def minimumDeleteSum(self, s1: str, s2: str) -> int:
        a=len(s1)
        b=len(s2)
        dp=[[0]*(b+1) for _ in range(a+1)]
        for i in range(1,a+1):
            for j in range(1,b+1):
                if s1[i-1]==s2[j-1]:
                    dp[i][j]=dp[i-1][j-1]+ord(s1[i-1])
                else:
                    dp[i][j]=max(dp[i][j-1],dp[i-1][j])
        i,j=a,b
        s=''
        while i>0 and j>0:
            if s1[i-1]==s2[j-1]:
                s+=s1[i-1]
                i-=1
                j-=1
            elif dp[i-1][j]>=dp[i][j-1]:
                i-=1
            else:
                j-=1
        s=s[::-1]
        mp={}
        for i in s1:
            mp[i]=mp.get(i,0)+1
        for j in s2:
            mp[j]=mp.get(j,0)+1
        for k in s:
            mp[k]=mp[k]-2
        ans=0
        for i in mp:
            ans+=mp[i]*ord(i)
        return ans