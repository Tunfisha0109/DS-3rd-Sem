// WAP to convert number of days into year, week & days 
// [e.g. 375 days mean 1 year, 1 week and 3 days].

#include <stdio.h>
void main(){

    int day,y,w,d;

    printf("Enter the day:");
    scanf("%d",&day);

    y=day/365;
    w=(day%365)/7;
    d=(day%7)-1;

    printf("year:%d week:%d day:%d",y,w,d);
}