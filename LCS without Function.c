
#include<stdio.h>
#include<string.h>
int main(){
    char x[100],y[100];
    printf("Enter the first string:");
    scanf("%s", &x);
    printf("Enter the second string:");
    scanf("%s", &y);
    int m= strlen(x);
    int n= strlen(y);
    int dp[m+1][n+1];
    for(int i=0; i<=m; i++){
        for(int j=0; j<=n; j++){
            if(i==0 || j==0)
            dp[i][j]=0;
            else if(x[i-1]==y[j-1])
            dp[i][j]=dp[i-1][j-1]+1;
            else{
                if(dp[i-1][j]>=dp[i][j-1])
                dp[i][j]=dp[i-1][j];
                else
                dp[i][j]=dp[i][j-1];

            }
        }
    }
    int lenght = dp[m][n];
    printf("Lengt of Lcs is: %d", lenght);
    char lcs[lenght+1];
    lcs [lenght]= '\0';
    int i=m, j=n, index= lenght-1;
    while(i>0 && j>0){
        if(x[i-1]==y[j-1]){
        lcs [index] = x[i-1];
        i--;
        j--;
        index--;
        }
        else if(dp[i-1][j]>=dp[i][j-1]){
            i--;
        }
            else{
                j--;
            }
        }
        printf("\n LCS %s", lcs);
        return 0;
    }
