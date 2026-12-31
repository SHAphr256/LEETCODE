class Solution:
    def mostWordsFound(self, sentences: list[str]) -> int:
        
        tc=0
        for i in range(len(sentences)):
            count=1
            for j in sentences[i]:
                if j==' ':
                    count+=1
            tc=max(tc,count)
        return tc