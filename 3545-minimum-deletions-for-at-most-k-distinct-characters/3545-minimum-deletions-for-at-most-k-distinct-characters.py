class Solution:
    def minDeletion(self, s: str, k: int) -> int:
        mp={}
        count=0
        for i in s:
            mp[i]=mp.get(i,0)+1
        count=0
        if len(mp)<=k:
            return 0
        while len(mp)!=k:
            count+=min(mp.values())
            del mp[min(mp,key=mp.get)]
        return count
