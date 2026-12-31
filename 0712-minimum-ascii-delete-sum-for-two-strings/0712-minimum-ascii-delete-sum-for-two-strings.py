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
        ans = sum(map(ord,s1))+sum(map(ord,s2))-2*(dp[a][b])
        return ans