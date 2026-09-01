/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 

int* findDuplicates(int* nums, int numsSize, int* returnSize) {
    
    int *arr=(int*)malloc(numsSize*(sizeof(int)));
    int freq[numsSize+1];
    memset(freq, 0, sizeof(freq));
    int i;
    int k=0;
    for(i=0;i<numsSize;i++){
        freq[nums[i]]++;
    }
    for(i=1;i<numsSize+1;i++){
        if(freq[i]==2){
            arr[k++]=i;
        }
    }
    *returnSize=k;
    return arr;

    
}