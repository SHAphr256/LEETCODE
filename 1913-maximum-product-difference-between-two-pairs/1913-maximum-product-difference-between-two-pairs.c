
    
int maxProductDifference(int* nums, int numsSize){
int a=0;
int b=0;
int c=10001;
int d=10001;
for(int i=0;i<numsSize;i++){
    if(nums[i]>=a){
        b=a;
        a=nums[i];
    }
    else if(nums[i]<a && nums[i]>b){
        b=nums[i];
    }
    if(nums[i]<=c){
        d=c;
        c=nums[i];
    }
    else if(nums[i]>c && nums[i]<d){
        d=nums[i];
    }
}
int maxdiff=(a*b)-(c*d);
    return maxdiff;
}