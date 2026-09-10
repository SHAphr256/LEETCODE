int largestAltitude(int* gain, int gainSize) {
    int arr[gainSize+1];
    int altitude=0;
    arr[0]=0;
    for(int i=0;i<gainSize;i++){
        
        altitude=altitude+gain[i];
        arr[i+1]=altitude;
    }
    int highestAltitude=INT_MIN;
    for(int i=0;i<gainSize+1;i++){
        if(arr[i]>highestAltitude) highestAltitude=arr[i];
    }
    return highestAltitude;
}