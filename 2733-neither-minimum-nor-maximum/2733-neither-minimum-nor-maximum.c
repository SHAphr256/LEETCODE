int findNonMinOrMax(int* nums, int numsSize) {
    int max=0;
    int min=101;
    for(int i=0;i<numsSize;i++){
        if(nums[i]>max) max=nums[i];
        if(nums[i]<min) min=nums[i];
    }
    for(int i=0;i<numsSize;i++){
        if(nums[i]!=min && nums[i]!=max) return nums[i];
    }
    return -1;
}