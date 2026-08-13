/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 int compare(const void *a, const void *b) {
    int x = *(int *)a;
    int y = *(int *)b;

    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}

int* numberGame(int* nums, int numsSize, int* returnSize) {
    qsort(nums, numsSize, sizeof(int), compare);
    int *arr=(int*)malloc(numsSize*sizeof(int));
    int i=0;
    int j=i+1;
    while(j<numsSize){
        int temp=nums[j];
        nums[j]=nums[i];
        nums[i]=temp;
        i=j+1;
        j=i+1;
    }
    for(int i=0;i<numsSize;i++){
        arr[i]=nums[i];
    }
    *returnSize=numsSize;
    return arr;
    
}