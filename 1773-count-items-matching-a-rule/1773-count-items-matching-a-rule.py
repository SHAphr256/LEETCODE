class Solution:
    def countMatches(self, items: list[list[str]], ruleKey: str, ruleValue: str) -> int:
        mp={'type':0,'color':1,'name':2}
        idx=mp[ruleKey]
        count=0
        for i in items:
            if i[idx]==ruleValue:
                count+=1
        return count
