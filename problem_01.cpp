#include <stdio.h>

int main() {
    int num, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Negative number ko positive banane ke liye
    if (num < 0) {
        num = -num;
    }

    // Special case: Agar user 0 dale
    if (num == 0) {
        count = 1;
    } else {
        // for loop: tab tak chalega jab tak num 0 na ho jaye
        for (; num > 0; num = num / 10) {
            count++;
        }
    }

    printf("Total digits: %d\n", count);

    return 0;
}