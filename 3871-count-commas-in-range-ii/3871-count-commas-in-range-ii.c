long long countCommas(long long n) {
    long long div=1000;
    long long ans=0;
    while(div<=n){
        ans+=n-div+1;
        div*=1000;
    }
    return ans;
}