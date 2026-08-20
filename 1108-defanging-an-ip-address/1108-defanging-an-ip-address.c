

char * defangIPaddr(char * address){
    char *ip=(char*)malloc(25*sizeof(char));
    int k=0;
    for(int i=0;i<strlen(address);i++){
        if(address[i]!='.'){
            ip[k++]=address[i];
        }
        else{
            ip[k++]='[';
            ip[k++]='.';
            ip[k++]=']';

        }
    }
    ip[k]='\0';
    return ip;
}