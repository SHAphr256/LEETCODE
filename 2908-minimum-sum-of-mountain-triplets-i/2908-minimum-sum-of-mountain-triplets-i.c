int minimumSum(int* nums, int numsSize) {

    int minsum=INT_MAX;
    for(int j=1;j<numsSize-1;j++){
        int leftmin=INT_MAX;
        int rightmin=INT_MAX;
        for(int i=0;i<j;i++){
            if(nums[i]<nums[j]){
                int lmin=nums[i];
                if(lmin<leftmin) leftmin=lmin;
                
            }
        }
        for(int k=j+1;k<numsSize;k++){
            if(nums[k]<nums[j]){
                int rmin=nums[k];
                if(rmin<rightmin) rightmin=rmin;
                
            }
        }
        if(leftmin!=INT_MAX && rightmin!=INT_MAX){
            int sum=leftmin+nums[j]+rightmin;
            if(sum<minsum) minsum=sum;
        }
    }
    if(minsum==INT_MAX) return -1;
    return minsum;
}