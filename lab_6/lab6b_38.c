// WAP to sort the array elements using Pointer.

#include <stdio.h>
void main(){
    int i,j,n,temp;

    printf("Enter the size of array:");
    scanf("%d",&n);

    int arr[n];
    int *p=arr;

    for(i=0; i<n; i++){
        printf("Enter the %d element:", i);
        scanf("%d",(p+i));
    }

    for(i=0; i<n; i++){
        printf("%d ", *(p+i));
    }

    for(j=0; j<n-1; j++){
        for(i=j+1; i<n; i++){
          if(*(p+j)>*(p+i)){
          temp=*(p+j);
          *(p+j)=*(p+i);
          *(p+i)=temp;
        }
    }
}

    printf("\nsorted array:-");
    for(i=0; i<n; i++){
        printf("%d ",*(p+i));
    }
}