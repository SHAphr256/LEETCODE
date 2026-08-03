bool isPalindrome(char* s) {
    int l=0;
    int r=0;
    while(s[r]!='\0'){
        r++;
    }
    int j=r-1;
    while(l<j){
        while(l<j && !isalnum(s[l])){
            l++;
        }
        while(l<j && !isalnum(s[j])){
            j--;
        }
        if(tolower(s[l]) != tolower(s[j])){
            return false;
        }
        l++;
        j--;
    }
    return true;
}