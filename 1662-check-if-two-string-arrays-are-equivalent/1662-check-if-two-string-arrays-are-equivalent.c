bool arrayStringsAreEqual(char** word1, int word1Size, char** word2, int word2Size) {
    char ch[2001];
    int k=0;
    for(int i=0;i<word1Size;i++){
        for(int j=0;word1[i][j]!='\0';j++){
            ch[k++]=word1[i][j];
        }
        
    }
    ch[k]='\0';
    char ch1[2001];
    k=0;
    for(int i=0;i<word2Size;i++){
        for(int j=0;word2[i][j]!='\0';j++){
            ch1[k++]=word2[i][j];
        }
        
    }
    ch1[k]='\0';
    for(int a=0;ch[a]!='\0' || ch1[a]!='\0';a++){
        if(ch[a]!=ch1[a]) return false;
    }
    return true ;
     
}