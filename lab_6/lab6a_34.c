// WAP to allocate and de-allocate memory for int, char and float variable at runtime.

#include <stdio.h>
#include<stdlib.h>

void main(){

    int *a= (int*)malloc(sizeof(int));
    float *b = (float*)malloc(sizeof(float));
    char *c = (char*)malloc(sizeof(char));
    char temp;
    
    printf("enter integer:");
    scanf("%d",a);

    printf("enter float no:");
    scanf("%f",b);
    
    scanf("%c",&temp);
    printf("enter character:");
    scanf("%c",c);
    

    printf("%d\n",*a);
    printf("%f\n",*b);
    printf("%c",*c);

    free(a);
    free(b);
    free(c);
}