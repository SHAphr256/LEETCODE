class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        mp={}
        for i in bulbs:
            mp[i]=mp.get(i,0)+1
        arr=[]
        for i in mp:
            if mp[i]%2!=0:
                arr.append(i)
        
        arr.sort()
        return arr