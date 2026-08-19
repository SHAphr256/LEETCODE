bool detectCapitalUse(char* word) {
    if(islower(word[0])){
        for(int j=1;word[j]!='\0';j++){
            if(isupper(word[j])) return false;
        }
        return true;
        
    }
    else if(isupper(word[0])){
        int upper=1;
        int lower=1;
        for(int j=1;word[j]!='\0';j++){
            if(!isupper(word[j])) upper=0;
            if(!islower(word[j])) lower=0;
        }
        return upper||lower;
    }
    
    return false;

}