char* replaceDigits(char* s) {
    for(int i=0;i<strlen(s);i++){
        if(i%2!=0){
            s[i]=((s[i-1]-'a')+s[i]-'0')+'a';
        }

    }
    return s;
    
}