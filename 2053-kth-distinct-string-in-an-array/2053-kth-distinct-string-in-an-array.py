class Solution:
    def kthDistinct(self, arr: list[str], k: int) -> str:
        mp={}
        for i in arr:
            mp[i]=mp.get(i,0)+1
        count=0
        for i in mp:
            if mp[i]==1:
                count+=1
                ans =i
                if count==k:
                    break

        return ans if count==k else ''
    
        
