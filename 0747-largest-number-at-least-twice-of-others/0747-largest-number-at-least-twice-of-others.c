int dominantIndex(int* nums, int numsSize) {
    int max=0;
    int index=0;
    for(int i=0;i<numsSize;i++){
        if(nums[i]>max){
            max=nums[i];
            index=i;
        }
    }
    for(int j=0;j<numsSize;j++){
        if(j!=index && nums[j]*2>max) return -1;
    }
    return index;
}