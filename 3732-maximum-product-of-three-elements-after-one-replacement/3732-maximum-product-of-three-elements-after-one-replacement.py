class Solution:
    def maxProduct(self, nums: List[int]) -> int:
        maxi=-1
        secmaxi=-1
        for i in nums:
            if abs(i)>secmaxi:
                if abs(i)>maxi:
                    secmaxi=maxi
                    maxi=abs(i)

                else:
                    secmaxi=abs(i)
        return abs(maxi*secmaxi)*100000