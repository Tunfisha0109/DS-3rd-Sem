// WAP to check whether the string is Palindrome or not using Pointer.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void main(){
    int i,j;
    char *str,*org;

    str = (char*)malloc(sizeof(str));
    org = (char*)malloc(sizeof(org));
    
    printf("Enter the string:");
    scanf("%s",str);

    strcpy(org,str);

    int len=strlen(str);
    char temp=0;
    i=0,j=len-1;
        while(i<j){
            temp=str[i];
            str[i]=str[j];
            str[j]=temp;
            i++;
            j--;
        }

    if(strcmp(org, str) == 0){
        printf("%s is palindrome string",org);
    }
    else{
        printf("%s is not palindrome string",org);
    }
}