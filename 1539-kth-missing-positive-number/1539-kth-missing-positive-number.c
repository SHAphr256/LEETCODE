int findKthPositive(int* arr, int arrSize, int k) {
    int freq[2001]={0};
    for(int i=0;i<arrSize;i++){
        freq[arr[i]]=1;
    }
    int count=0;
    int j=1;
    while(count<k){
        if(freq[j]!=1){
            count++;
        }
        j++;
    }
    return j-1;
}