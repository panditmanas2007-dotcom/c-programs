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

    int max = arr[0];
    for(int i=1; i<n; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }
    printf("the biggest element in the array is: %d \n", max);
    return 0;
    
}