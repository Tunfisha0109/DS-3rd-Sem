// WAP to find the sum of 1 + (1+2) + (1+2+3) + (1+2+3+4)+ …+(1+2+3+4+….+n).

#include <stdio.h>
void main(){

    int n;

    printf("Enter the number:");
    scanf("%d",&n);

    int i,j,sum;
    for(i=1; i<=n; i++){
        sum=(n*(n+1))/2;
    }
    printf("Sum=%d",sum);
}