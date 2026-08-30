
int minimumDeletions(int* nums, int numsSize) {
    long long min =100001;
    long long max= -100001;
    int a=0;
    int b=0;
    for(int i=0;i<numsSize;i++){
       if(nums[i]>max){
        max=nums[i];
        a=i;
       }
       if(nums[i]<min){
        min=nums[i];
        b=i;
       }
    }
    int mid=numsSize/2;
    int ans=numsSize;
    if(a<=mid && b<=mid){
        int temp;
        if(a>b) temp=a+1;
        else temp=b+1;
        if(temp<ans) ans=temp;

    }
    if(a>=mid && b>=mid){
        int temp;
        if(a>b) temp=numsSize-b;
        else temp=numsSize-a;
        if(temp<ans) ans=temp;
    }
    if(a<=mid && b>=mid){
        int temp;
        temp=(a+1)+(numsSize-b);
        if(temp<ans) ans=temp;
        temp = numsSize - a;

        if (temp < ans)
            ans = temp;
        temp = b + 1;

        if (temp < ans)
            ans = temp;
    }
    if(a>=mid && b<=mid){
        int temp;
        temp=(b+1)+(numsSize-a);
        if(temp<ans) ans=temp;
        temp = numsSize - b;

        if (temp < ans)
            ans = temp;

        
        temp = a + 1;

        if (temp < ans)
            ans = temp;
    }
    return ans ;

}