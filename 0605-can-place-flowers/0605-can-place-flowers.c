bool canPlaceFlowers(int* flowerbed, int flowerbedSize, int n) {
    int l=0;
    int plant=0;
    while(plant<n && l<flowerbedSize){
        if(l==0){
            if(flowerbed[l]==0 && (flowerbedSize==1 || flowerbed[l+1]!=1)){
                flowerbed[l]=1;
                plant++;
                l++;
            }
            else{
                l++;
            }
        }
        else if(flowerbed[l]==1){
            l++;
        }
        else if(l==flowerbedSize-1){
            if(flowerbed[l]==0 && flowerbed[l-1]==0){
                flowerbed[l]=1;
                plant++;
                l++;
            }
            else l++;
        }
        else if(flowerbed[l]==0 && flowerbed[l+1]!=1 && flowerbed[l-1]!=1){
            flowerbed[l]=1;
            plant++;
            l++;
        }
        
        
        else{
            l++;
        }
    }
    if(plant!=n) return false;
    else return true;
}