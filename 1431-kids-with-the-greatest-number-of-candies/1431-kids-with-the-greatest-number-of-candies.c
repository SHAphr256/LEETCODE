/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 #define max(a,b) (a>b?a:b)
bool* kidsWithCandies(int* candies, int candiesSize, int extraCandies, int* returnSize) {
    bool *result=(bool*)malloc(candiesSize*sizeof(bool));
    int max=0;
    for(int i=0;i<candiesSize;i++){
        max=max(max,candies[i]);
    }
    int k=0;
    for(int i=0;i<candiesSize;i++){
        if(candies[i]+extraCandies>=max){
            result[k++]=true;
        }
        else{
            result[k++]=false;
        }
    }
    *returnSize=candiesSize;
    return result;
    
}