// WAP to check for the leap year.

#include<stdio.h>
void main(){

    int year;

    printf("Enter the year:");
    scanf("%d",&year);

    if((year%4==0 && year%100!=0) || year%400==0){
        printf("Year is leep year");
    }
    else{
        printf("Year is not leep year");
    }
}