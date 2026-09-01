/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int *arr=(int *)malloc(numsSize*sizeof(int));
    int l=1;
    for(int i=0;i<numsSize;i++){
        arr[i]=l;
        l*=nums[i];
    }
    int r=1;
    for(int i=numsSize-1;i>=0;i--){
        arr[i]*=r;
        r*=nums[i];
    }
    *returnSize=numsSize;
    return arr;
}