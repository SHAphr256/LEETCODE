bool isFascinating(int n) {
    int a=n;
    int b=2*n;
    int c=3*n;
    char num[50];
    sprintf(num,"%d%d%d",a,b,c);
    int freq[10]={0};
    for(int i=0;num[i]!='\0';i++){
        freq[num[i]-'0']++;
    }
    for(int i=1;i<10;i++){
        if(freq[i]!=1){
            return false;
        }
    }
    return true;
}