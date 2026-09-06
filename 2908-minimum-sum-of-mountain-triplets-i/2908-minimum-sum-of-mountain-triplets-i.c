int minimumSum(int* nums, int numsSize) {
    int i,j,k;
    int minsum=2500;
    for(i=0;i<numsSize-2;i++){
       for(j=i+1;j<numsSize-1;j++){
            for(k=j+1;k<numsSize;k++){
                if(nums[i]<nums[j] && nums[k]<nums[j]){
                    int sum=(nums[i]+nums[j]+nums[k]);
                    if(sum<minsum) minsum=sum;
                }
            }
       }

    }
    if(minsum==2500) return -1;
    return minsum;
}