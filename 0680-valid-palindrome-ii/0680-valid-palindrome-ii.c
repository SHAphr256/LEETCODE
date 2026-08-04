bool checkPalindrome(char *s,int left,int right){
    int i=left;
    int j=right;
    while(i<j){
        if(s[i]!=s[j]){
            return false;
        }
        i++;
        j--;
    }
    return true;
}
bool validPalindrome(char* s) {
    int l=0;
    int r=strlen(s)-1;
    while(l<r){
        if(s[l]!=s[r]){
            return checkPalindrome(s,l+1,r) || checkPalindrome(s,l,r-1);
            
        }
        l++;
        r--;
    }
    return true;
}