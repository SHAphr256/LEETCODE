char repeatedCharacter(char* s) {
    char arr[26]={0};
    char ch;
    for(int i=0;i<strlen(s);i++){
        arr[s[i]-'a']++;
        if(arr[s[i]-'a']==2){
            ch=s[i];
            break;
        }
    }
    return ch;
}