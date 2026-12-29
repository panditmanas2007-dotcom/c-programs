#include<stdio.h>

int main(){
    int num, sum = 0;
    
    printf("Enter a number: ");
    scanf("%d", &num);

    if(num < 0){
        num = -num;
    }

    for(; num > 0; num = num / 10){
        sum += num % 10;
    }

    printf("sum of digits: %d ",sum);
    return 0;
}