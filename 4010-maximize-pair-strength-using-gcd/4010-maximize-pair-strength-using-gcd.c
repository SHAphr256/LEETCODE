int gcd(int a, int b) {
    if (b == 0)
        return a;

    return gcd(b, a % b);
}
long long maxPairStrength(int* nums, int numsSize) {
    long long int max=0;
    for(int i=0;i<numsSize-1;i++){
        for(int j=i+1;j<numsSize;j++){
            long long int g=gcd(nums[i],nums[j]);
            long long int strength=(1LL * nums[i]*nums[j])/(g*g);
            if(strength>max){
                max=strength;
            }
        }
    }
    return max;
}