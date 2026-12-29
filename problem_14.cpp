#include<stdio.h>

int main() {
    int arr[5] = {1, 2, 3, 4, 5};

    int len = sizeof(arr) / sizeof(arr[0]);

    printf("Array elements:- \n");
    for(int i = 0; i < len; i++){
        printf("index [%d] = %d\n", i, arr[i]);
    }
}