int numberOfCuts(int n) {
    int cuts;
    if(n==1){
        cuts=0;
    }
    else if(n%2!=0){
        cuts=n;
    }
    else{
        cuts=n/2;
    }
    return cuts;
}