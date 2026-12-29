#include<stdio.h>

int main() {
    int n; 

    printf("Enter the value of n: ");
    scanf("%d", &n);

    int arr1[n], arr2[n], sum[n];

    // input elements for the first matrix

    for(int i=0 ; i<n; i++){
        printf("enter elements for first array at position (%d): ", i);
        scanf("%d", &arr1[i]);
    }

    // input elements for the second matrix
    for(int i=0; i<n; i++){
        printf("enter elements for second array at position (%d): ", i);
        scanf("%d", &arr2[i]);
    }

    // addition of two matrices
    for(int i=0; i<n; i++){
        sum[i] = arr1[i] + arr2[i];
    }
     
    // display the resulting matrix

    for(int i=0; i<n; i++){
        printf("%d ", sum[i]);
    }
    return 0;
}
