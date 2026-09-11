int trap(int* height, int heightSize) {
    int l=0;
    int r=heightSize-1;
    int lmax=INT_MIN;
    int rmax=INT_MIN;
    int water=0;
    while(l<r){
        if(height[l]<=height[r]){
            if(height[l]>lmax){
                lmax=height[l];
            }
            else{
                water+=(lmax-height[l]);
            
            }
            l++;
        }
        else{
            if(height[r]>rmax){
                rmax=height[r];
            }
            else{
                water+=(rmax-height[r]);
                
            }
            r--;
        }
    }
    return water;
}