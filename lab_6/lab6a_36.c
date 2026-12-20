// WAP to calculate the sum of n numbers using Pointer.

#include <stdio.h>
void main(){

    int n,i;
    printf("Enter the size of array:");
    scanf("%d",&n);

    int arr[n];
    int *p=arr;

    for(i=0; i<n; i++){
        printf("Enter the element of array:");
        scanf("%d",p+i);
    }
    for(i=0; i<n; i++){
        printf("%d ",*(p+i));
    }
    
    int sum=0;
    for(i=0; i<n; i++){
        sum = sum + *(p+i);
    }

    printf("\nsum of array element:%d",sum);
}