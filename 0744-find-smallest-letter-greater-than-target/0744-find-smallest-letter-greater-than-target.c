char nextGreatestLetter(char* letters, int lettersSize, char target) {
    char ans=letters[0];
    char finalans=122;
    for(int i=0;i<lettersSize;i++){
        if(letters[i]>target){
            ans=letters[i];
            if(ans<finalans) finalans=ans;
        }
    }
    if(finalans!=122) return finalans;
    return ans;
}