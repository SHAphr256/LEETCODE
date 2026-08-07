char findTheDifference(char* s, char* t) {
    int freq[26]={0};
    for(int i=0;s[i]!='\0';i++){
        freq[s[i]-'a']++;
    }
    for(int i=0;t[i]!='\0';i++){
        freq[t[i]-'a']--;
    }
    int j;
    for(int i=0;i<26;i++){
        if(freq[i]<0){
            j=i;
             break;
        }
    }
    char ch=j+'a';
    return ch;


}