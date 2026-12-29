#include<stdio.h>

int main(){
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num < 0){
        num =-num;
    }

    for(; num > 0; num = num/10){
        printf("%d", num%10);
    }
    return 0;
}