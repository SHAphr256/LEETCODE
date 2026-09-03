bool uniformArray(int* nums1, int nums1Size) {
    int smallestodd=1000000001;
    int smallesteven=1000000001;
    int alleven=1;
    for(int i=0;i<nums1Size;i++){
        if(nums1[i]%2!=0){
            alleven=0;
            break;
        }
        
    }
    for(int i=0;i<nums1Size;i++){
        if(nums1[i]%2!=0){
            int odd=nums1[i];
            if(odd<smallestodd) smallestodd=odd;
        }
        else{
            int even=nums1[i];
            if(even<smallesteven) smallesteven=even;
        }
    }
    if(alleven) return true;
    if(smallesteven-smallestodd>=1) return true;
    return false;
}