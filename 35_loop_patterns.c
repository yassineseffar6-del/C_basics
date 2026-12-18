#include <stdio.h>

/* Prints a right-angled triangle of stars, then a multiplication table,
   using nested for loops. */

int main(void) {
    int rows = 5;

    printf("Triangle:\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 0; j < i; j++) {
            printf("*");
        }
        printf("\n");
    }

    printf("\nMultiplication table (1 to 4):\n");
    for (int a = 1; a <= 4; a++) {
        for (int b = 1; b <= 4; b++) {
            printf("%4d", a * b);
        }
        printf("\n");
    }

    return 0;
}
