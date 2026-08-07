/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
double* convertTemperature(double celsius, int* returnSize) {
    double *temp=(double*)malloc(2*(sizeof(double)));
    double C=celsius;
    double kelvin=C+273.15;
    double farenheit=C*1.80+32.00;
    temp[0]=kelvin;
    *returnSize=2;
    temp[1]=farenheit;
    return temp;
}