int compare(const void *a, const void *b) {
    int x = *(int *)a;
    int y = *(int *)b;

    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}

double trimMean(int* arr, int arrSize) {
    qsort(arr, arrSize, sizeof(int), compare);
    double remove=(5.0/100)*arrSize;
    double sum=0.0;
    for(int i=remove;i<arrSize-remove;i++){
        sum+=arr[i];
    }
    double mean=sum/(arrSize-(2*remove));
    return mean;
}