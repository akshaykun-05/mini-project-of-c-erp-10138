#include <stdio.h>

int main() {
    int num, i, isPrime = 1;

    // Read input
    printf("Enter a number: ");
    scanf("%d", &num);

    // Check Positive / Negative / Zero (independent if blocks)
    if (num > 0) {
        printf("The number is Positive\n");
    }

    if (num < 0) {
        printf("The number is Negative\n");
    }

    if (num == 0) {
        printf("The number is Zero\n");
    }

    // Check Even or Odd using modulo
    if (num != 0) {
        if (num % 2 == 0) {
            printf("The number is Even\n");
        } else {
            printf("The number is Odd\n");
        }
    }

    // Prime number check
    if (num <= 1) {
        printf("The number is NOT Prime\n");
    } else {
        for (i = 2; i <= num - 1; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime == 1) {
            printf("The number is Prime\n");
        } else {
            printf("The number is NOT Prime\n");
        }
    }

    return 0;
}
