#define max(a,b) ((a>b)?a:b)
int longestCommonSubsequence(char* text1, char* text2) {
    int a=strlen(text1);
    int b=strlen(text2);
    int dp[a+1][b+1];

    for(int i = 0; i <= a; i++) {
        for(int j = 0; j <= b; j++) {
            dp[i][j] = 0;
        }
    }
    for(int i=1;i<=a;i++){
        for(int j=1;j<=b;j++){
            if(text1[i-1]==text2[j-1]){
                dp[i][j]=dp[i-1][j-1]+1;
            }
            else{
                dp[i][j]=max(dp[i][j-1],dp[i-1][j]);
            }
        }
    }
    return dp[a][b];
}