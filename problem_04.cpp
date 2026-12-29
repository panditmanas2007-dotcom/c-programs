#include<stdio.h>

int main() {
    int num, rev=0, original;
    
    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    for(;num>0;num=num/10){
        rev = rev * 10 + (num % 10);
    }

        if(rev == original){
            printf("The number is a palindrome");
        }
        else{
            printf("The number is not a palindrome");
        }
        return 0;
}