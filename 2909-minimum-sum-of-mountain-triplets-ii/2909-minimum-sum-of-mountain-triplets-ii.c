#define min(a,b) ((a<b)?a:b)
int minimumSum(int* nums, int numsSize) {
    int leftmin[numsSize];
    int rightmin[numsSize];
    int minsum=INT_MAX;
    int l=nums[0];
    for(int j=1;j<numsSize;j++){
        leftmin[j]=l;
        l=min(l,nums[j]);
    }
    int r=nums[numsSize-1];
    for(int j=numsSize-2;j>-1;j--){
        rightmin[j]=r;
        r=min(r,nums[j]);
    }
    for(int j=1;j<numsSize-1;j++){
        if(nums[j]>leftmin[j] && nums[j]>rightmin[j]){
            int min=leftmin[j]+nums[j]+rightmin[j];
            if(min<minsum) minsum=min;
        }
    }
    if(minsum==INT_MAX) return -1;
    return minsum;
}