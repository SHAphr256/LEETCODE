/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findIndices(int* nums, int numsSize, int indexDifference, int valueDifference, int* returnSize) {
    int a=-1;
    int b=-1;
    int *arr=(int *)malloc(2*sizeof(int));
    for(int i=0;i<numsSize;i++){
        for(int j=0;j<numsSize;j++){
            if(abs(i-j)>=indexDifference && abs(nums[i]-nums[j]>=valueDifference)){
                a=i;
                b=j;
            }
        }
    }
    arr[0]=a;
    arr[1]=b;
    *returnSize=2;
    return arr;
}