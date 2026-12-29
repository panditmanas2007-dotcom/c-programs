#include<stdio.h>

int main(){
    int num, temp,rem, count=0, sum=0, org;

    printf("Enter a number: ");
    scanf("%d", &num);

    org = num;
    temp = num;

    if(num < 0){
        num = -num;
    }

    for(; temp>0; temp= temp/10){
        count++;
    }

    temp = org;

    for(; temp>0; temp= temp/10){
        rem = temp % 10;
        
        int power = 1;
        for(int i=1; i<=count; i++){
            power *= rem;
        }
        sum += power;
    }

    if(sum == org){
        printf("%d is an Armstrong number.\n", org);
    } else {
        printf("%d is not an Armstrong number.\n", org);
    }

    return 0;
}