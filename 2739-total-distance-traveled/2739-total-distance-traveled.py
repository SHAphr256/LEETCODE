class Solution:
    def distanceTraveled(self, mainTank: int, additionalTank: int) -> int:
        
        dist=0
        while mainTank>=0:
            if mainTank<5:
                return dist+mainTank*10
            dist=dist+5*10
            mainTank-=5
            if additionalTank>0:
                mainTank+=1
                additionalTank-=1
        
            