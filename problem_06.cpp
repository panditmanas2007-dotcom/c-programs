#include<stdio.h>

int main(){
    int num1, num2, min;

    printf("Enter num1: ");
    scanf("%d", & num1);

    printf("Enter num2: ");
    scanf("%d", & num2);  
    
    if (num1 < 0) num1 = -num1;
    if (num2 < 0) num2 = -num2;

    if (num1<num2){
        min = num1;
    }
    else{
        min = num2;
    }

    for(;min>=1;min--){
        if (num1%min==0 && num2%min==0){
            printf("GCD of %d and %d is: %d", num1, num2, min);
            break;  
        }
    }
}