int findLucky(int* arr, int arrSize) {
    int freq[501]={0};
    int luckyint=-1;
    int num;
    for(int i=0;i<arrSize;i++){
        freq[arr[i]]++;
    }
    for(int j=1;j<=500;j++){
        if(freq[j]==j){
            num=j;
        }
        if(num>luckyint){
            luckyint=num;
        }
    }
    return luckyint;
    
}