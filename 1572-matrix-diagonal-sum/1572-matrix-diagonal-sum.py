class Solution:
    def diagonalSum(self, mat: list[list[int]]) -> int:
        a=len(mat)
        b=len(mat[0])
        total=0
        if a%2!=0 and b%2!=0:
            for i in range(a):
                for j in range(b):
                    if i==j:
                        total+=mat[i][j]
            for i in range(a):
                for j in range(b):
                    if i+j==a-1:
                        total+=mat[i][j]
            total-=mat[a//2][b//2]
        else:
            for i in range(a):
                for j in range(b):
                    if i==j:
                        total+=mat[i][j]
            for i in range(a):
                for j in range(b):
                    if i+j==a-1:
                        total+=mat[i][j]
        return total
