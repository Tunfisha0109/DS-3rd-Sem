// WAP to find factorial of a number. (Using loop & recursion).

#include<stdio.h>

// Iterative factorial function
int factorial(int n){
    int i,fact =1;

    for(i=1; i<=n; i++){
        fact = fact *i;
    }

    printf("Factorial of number:%d\n",fact);
}

// Recursive factorial function
int factRecursive(int n){
    if(n == 0 || n == 1){
        return 1;
    }
    return n*factRecursive(n-1);
}

int main(){
    int n;

    printf("Enter the number:");
    scanf("%d",&n);

    factorial(n);

    printf("Factorial of number:%d",factRecursive(n));

    return 0;
}