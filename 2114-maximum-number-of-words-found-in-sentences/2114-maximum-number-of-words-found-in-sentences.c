int mostWordsFound(char** sentences, int sentencesSize) {
    int ans=0;
    for(int i=0;i<sentencesSize;i++){
        int count=0;
        for(int j=0;sentences[i][j]!='\0';j++){
            if(sentences[i][j]==' '){
                count++;
            }
        }
        int maxCount=count+1;
        if(maxCount>ans){
            ans=maxCount;
        }
    }
    return ans;
}