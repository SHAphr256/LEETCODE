int reverseDegree(char* s) {
    int result=0;
    for(int i=0;s[i]!='\0';i++){
        result =result+ abs(s[i]-'a'-26)*(i+1);

    }
    return result;
}