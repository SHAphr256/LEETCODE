class Solution:
    def countMatches(self, items: list[list[str]], ruleKey: str, ruleValue: str) -> int:
        if ruleKey=='type':
            count=0
            for i in items:
                if i[0]==ruleValue:
                    count+=1
        elif ruleKey=='color':
            count=0
            for i in items:
                if i[1]==ruleValue:
                    count+=1
        elif ruleKey=='name':
            count=0
            for i in items:
                if i[2]==ruleValue:
                    count+=1
        return count