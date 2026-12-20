// WAP to find the largest element in the array using Pointer.

#include <stdio.h>
void main(){

    int n,i;
    printf("Enter the size of array:");
    scanf("%d",&n);

    int arr[n];
    int *p=arr;

    for(i=0; i<n; i++){
        printf("Enter the element of array:");
        scanf("%d",(p+i));
    }
    for(i=0; i<n; i++){
        printf("%d ",*(p+i));
    }

    int *max=arr;
    for(i=0; i<n; i++){
        if(*max<*(p+i)){
            *max=*(p+i);
        }
    }
    printf("\nlargest number is:%d",*max);

}