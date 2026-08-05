/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* majorityElement(int* nums, int numsSize, int* returnSize) {
    int *arr=(int*)malloc(2*sizeof(int));
    int count1=0;
    int count2=0;
    int num1=0;
    int num2=0;
    for(int i=0;i<numsSize;i++){
        if(count1==0 && nums[i]!=num2){
            num1=nums[i];
            count1=1;
        }
        else if(count2==0 && nums[i]!=num1){
            num2=nums[i];
            count2=1;
        }
        else if(nums[i]==num1){
            count1++;
        }
        else if(nums[i]==num2){
            count2++;
        }
        else{
            count1--;
            count2--;
        }


    }
    int limit=numsSize/3;
    int COUNT1=0;
    int COUNT2=0;
    for(int i=0;i<numsSize;i++){
        if(nums[i]==num1){
            COUNT1++;
        }
        else if(nums[i]==num2){
            COUNT2++;
        }
    }
    if(COUNT1>limit && COUNT2<=limit){
        arr[0]=num1;
        *returnSize=1;
    }
    else if(COUNT2>limit && COUNT1<=limit){
        arr[0]=num2;
        *returnSize=1;
    }
    else if(COUNT1<=limit && COUNT2<=limit){
        *returnSize=0;
    }
    else{
        arr[0]=num1;
        arr[1]=num2;
        *returnSize=2;
    }

    return arr;
}