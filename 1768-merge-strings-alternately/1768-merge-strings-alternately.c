

char * mergeAlternately(char * word1, char * word2){
    int l=0;
    int k=0;
    int i=strlen(word1);
    int j=strlen(word2);
    char *result=(char*)malloc(i+j+1);
    while(l<i && l<j){
        result[k++]=word1[l];
        result[k++]=word2[l];
        l++;
    }
    if(l>=i && l<j){
        while(l<j){
            result[k++]=word2[l];
            l++;
        }
    }
    else{
        while(l<i){
            result[k++]=word1[l];
            l++;
        }
    }result[k]='\0';

    return result ;


}