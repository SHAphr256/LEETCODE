/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* runningSum(int* nums, int numsSize, int* returnSize) {
    int *ans=(int *)malloc(numsSize*sizeof(int));
    int l=0;
    for(int i=0;i<numsSize;i++){
        
        l+=nums[i];
        ans[i]=l;
    }
    *returnSize=numsSize;
    return ans;
}