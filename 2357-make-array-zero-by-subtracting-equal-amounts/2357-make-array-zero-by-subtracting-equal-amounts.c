int minimumOperations(int* nums, int numsSize) {
    int freq[101]={0};
    for(int i=0;i<numsSize;i++){
        freq[nums[i]]++;
    }
    int count=0;
    for(int j=1;j<101;j++){
        if(freq[j]!=0) count++;
    }
    return count;

}