int smallestEqual(int* nums, int numsSize) {
    int smallestindex=101;
    int index=101;
    for(int i=0;i<numsSize;i++){
        if(i%10==nums[i]){
            index=i;
        }
        if(index<smallestindex){
            smallestindex=index;
        }
    }
    if(smallestindex==101) return -1;
    return smallestindex;
}