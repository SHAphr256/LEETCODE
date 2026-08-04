/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 int compare(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;

    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}
#define max(a,b)(a>b?a:b)
#define min(a,b)(a<b?a:b)
int* findMissingElements(int* nums, int numsSize, int* returnSize) {
    int smallest=1000;
    int largest=0;
    int k=0;

    for(int i=0;i<numsSize;i++){
        smallest=min(smallest,nums[i]);
        largest=max(largest,nums[i]);
    }
    int *arr=(int *)malloc((largest-smallest+1)*(sizeof(int)));
    while(smallest<largest){
        int found=0;
        for(int i=0;i<numsSize;i++){
            if(nums[i]==smallest+1){
                found=1;
                break;
            }
           
        }
        if(found==0){
            arr[k++]=smallest+1;
            
        }
        smallest+=1;
    }
    qsort(arr,k, sizeof(int), compare);
    *returnSize=k;
    return arr;


}