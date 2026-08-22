bool checkDivisibility(int n) {
    int sum=0;
    int product=1;
    int N=n;
    while(N>0){
        sum+=(N%10);
        product=product*(N%10);
        N/=10;
    }
    int SUM=sum+product;
    if(n%SUM==0) return true;
    return false;
}