// boyer moore voting algorithm
int majorityElement(int* nums, int numsSize) {
    int count=0;
    int number=0;
   
    for (int i=0;i<numsSize;i++){
        if(count==0){
            number=nums[i];
            count=1;
        }
        else if(nums[i]==number)
            count++;
        else
            count--;
    }
    return number;
}