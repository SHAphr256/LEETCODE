int smallestNumber(int n, int t) {
    
    while(true){
        int product=1;
        int n1=n;
        while(n1>0){
            product*=(n1%10);
            n1=n1/10;
        }
         if(product%t!=0){
            n=n+1;
        }
        else{
            break;
        }

        
    }
    return n;
}