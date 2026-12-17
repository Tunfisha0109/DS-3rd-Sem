// Write a program to insert a number at a given location in an array.

#include <stdio.h>
void main(){

    int size,n,index,i;

    printf("enter the size for array:");
    scanf("%d",&size);

    int arr[size+1];

    
    for(i=0; i<size; i++){
        printf("enter the array element:");
        scanf("%d",&arr[i]);
    }
    
    printf("befor:");
    for(i=0; i<size; i++){
        printf("%d ",arr[i]);
    }

    printf("\n");
    printf("Enter the value of number and index:");
    scanf("%d %d",&n, &index);

    for(i=size-1; i>=index; i--){
        arr[i+1]=arr[i];
    }
    arr[i+1]=n;

    printf("after:");
    for(i=0; i<size+1; i++){
        printf("%d ",arr[i]);
    }
}