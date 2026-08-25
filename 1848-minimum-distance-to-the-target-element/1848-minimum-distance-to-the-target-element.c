int getMinDistance(int* nums, int numsSize, int target, int start) {
    int min=1000;
    int diff;
    for(int i=0;i<numsSize;i++){
        if(nums[i]==target){
            diff=abs(i-start);
            if(diff<min) min=diff;
        }
        
    }
    return min;
}