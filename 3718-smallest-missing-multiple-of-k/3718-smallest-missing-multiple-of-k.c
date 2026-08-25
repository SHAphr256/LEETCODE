int missingMultiple(int* nums, int numsSize, int k) {
    int exist[101];
    for(int i=0;i<numsSize;i++){
        exist[nums[i]]=1;
    }
    int num=k;
    while(num<=100){
        if(exist[num]!=1){
            return num;
        }
        num+=k;
    }
    return num;
}