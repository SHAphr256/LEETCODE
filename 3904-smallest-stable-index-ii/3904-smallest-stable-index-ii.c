#define max(a,b) ((a>b)? a:b)
#define min(a,b) ((a<b)? a:b)
int firstStableIndex(int* nums, int numsSize, int k){
    int maxi[numsSize];
    int mini[numsSize];
    int l=0;
    int stableindex=-1;
    for(int i=0;i<numsSize;i++){
        l=max(l,nums[i]);
        maxi[i]=l;
    }
    int r=1000000001;
    for(int i=numsSize-1;i>-1;i--){
        r=min(r,nums[i]);
        mini[i]=r;

    }
    for(int i=0;i<numsSize;i++){
        int score=maxi[i]-mini[i];
        if(score<=k){
            stableindex=i;
            break;
        }
            
    }
    return stableindex;
}