/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* sortedSquares(int* nums, int numsSize, int* returnSize) {
    int *arr=(int*)malloc(numsSize*sizeof(int));
    int k=numsSize-1;
    int l=0;
    int r=numsSize-1;
    while(l<=r){
        if(pow(nums[l],2)<pow(nums[r],2)){
            arr[k--]=pow(nums[r],2);
            r--;
        }
        else{
            arr[k--]=pow(nums[l],2);
            l++;
        }

    }
    *returnSize=numsSize;
    return arr;
}