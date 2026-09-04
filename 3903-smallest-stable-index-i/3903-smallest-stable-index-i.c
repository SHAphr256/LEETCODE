#define max(a,b) ((a>b)? a:b)
#define min(a,b) ((a<b)? a:b)
int firstStableIndex(int* nums, int numsSize, int k) {
    int stableindex=101;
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
            int stable=i;
            stableindex=min(stableindex,stable);
        }
    }
    if(stableindex==101) return -1;
    return stableindex;
}