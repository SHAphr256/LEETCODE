int pairs(int n){
    if(n<2){
        return 0;
    }
    int a=(n*(n-1))/2;
    return a;
}
int numIdenticalPairs(int* nums, int numsSize) {
    int freq[101]={0};
    for(int i=0;i<numsSize;i++){
        freq[nums[i]]++;
    }
    int goodPairs=0;
    for(int i=0;i<101;i++){
        goodPairs+=pairs(freq[i]);

    }
    return goodPairs;
    
}