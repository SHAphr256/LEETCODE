int maximumLengthSubstring(char* s) {
    int l=0;
    int freq[26]={0};
    int len=0;
    int maxlen=0;
    for(int i=0;s[i]!='\0';i++){
        freq[s[i]-'a']++;
        while(freq[s[i]-'a']>2){
            freq[s[l]-'a']--;
            l++;

        }
        len=i-l+1;
        if(len>maxlen) maxlen=len;
        
        

    }
    return maxlen;

}