// Write a program to delete duplicate numbers from an array.

#include <stdio.h>

void main() {
    
    int n,i, j, k;

    printf("Enter the size of array:");
    scanf("%d", &n);

    int arr[n];


    for(i = 0; i < n; i++) {
        printf("Enter the array elements:");
        scanf("%d", &arr[i]);
    }

    printf("oregnal array:-\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; ) {
            if(arr[i] == arr[j]) {
                for(k = j; k < n - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                n--;
            } else {
                j++;
            }
        }
    }

    printf("\nArray after removing duplicates:-\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

}