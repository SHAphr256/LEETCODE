#define max(a,b) ((a>b)? a:b)
#define min(a,b) ((a<b)? a:b)
int firstStableIndex(int* nums, int numsSize, int k) {
    int stableindex=-1;
    for(int i=0;i<numsSize;i++){
        int maximum=0;
        int minimum=1000000001;
        for(int j=0;j<=i;j++){
            maximum=max(maximum,nums[j]);
        }
        for(int j=i;j<numsSize;j++){
            minimum=min(minimum,nums[j]);
        }
        int score=maximum-minimum;
        if(score<=k){
            stableindex=i;
            break;
        }
    }
    return stableindex;
}