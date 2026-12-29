#include<stdio.h>

int main(){
    int n;

    printf("Enter the value of n: \n");
    scanf("%d", &n);
    
    int arr[n];
    
    printf("Enter %d elements of the array: \n", n);
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }   
    int sum=0;

    int len = sizeof(arr)/sizeof(arr[0]);

    for(int i=0; i<len; i++){
        sum = sum + arr[i];
    }
    printf("Sum of array elements: %d\n", sum);

}