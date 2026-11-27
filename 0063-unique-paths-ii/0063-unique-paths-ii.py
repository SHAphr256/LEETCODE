class Solution:
    def uniquePathsWithObstacles(self, obstacleGrid: list[list[int]]) -> int:
        m=len(obstacleGrid)
        n=len(obstacleGrid[0])
        dp=[[1]*n for _ in range(m)]
        dp[0][0]=0 if obstacleGrid[0][0]==1 else 1
        for i in range(1,n):
            if obstacleGrid[0][i]==1:
                dp[0][i]=0
            else:
                dp[0][i]=dp[0][i-1]
        for i in range(1,m):
            if obstacleGrid[i][0]==1:
                dp[i][0]=0
            else:
                dp[i][0]=dp[i-1][0]
        for i in range(1,m):
            for j in range(1,n):
                if obstacleGrid[i][j]==1:
                    dp[i][j]=0
                else:
                    dp[i][j]=dp[i][j-1]+dp[i-1][j]
        return dp[m-1][n-1]


