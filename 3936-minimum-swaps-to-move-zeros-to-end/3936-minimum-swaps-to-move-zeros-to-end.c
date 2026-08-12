int minimumSwaps(int* nums, int numsSize) {
    int zeroes=0;
    for(int i=0;i<numsSize;i++){
        if(nums[i]==0){
            zeroes++;
        }
    }
    int swaps=0;
    for (int i=0;i<numsSize-zeroes;i++){
        if(nums[i]==0){
            swaps++;
        }
    }
    return swaps;
}