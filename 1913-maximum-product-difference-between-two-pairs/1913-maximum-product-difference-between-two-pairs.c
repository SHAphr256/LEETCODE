int compare(const void *a, const void *b) {
    int x = *(int *)a;
    int y = *(int *)b;

    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}
    
int maxProductDifference(int* nums, int numsSize){
    qsort(nums, numsSize, sizeof(int), compare);
    int a=nums[numsSize-1];
    int b=nums[numsSize-2];
    int c=nums[0];
    int d=nums[1];
    int maxdiff=(a*b)-(c*d);
    return maxdiff;
}