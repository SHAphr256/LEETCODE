

int countConsistentStrings(char * allowed, char ** words, int wordsSize){
    int freq[26]={0};
    int count=wordsSize;
    for(int i=0;allowed[i]!='\0';i++){
        freq[allowed[i]-'a']++;
    }
    for(int i=0;i<wordsSize;i++){
        for(int j=0;words[i][j]!='\0';j++){
            if(freq[words[i][j]-'a']==0){
                count--;
                break;
            }
        }
    }
    return count;

}